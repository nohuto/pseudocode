/*
 * XREFs of Urb_ValidatePipeHandle @ 0x1C0012F14
 * Callers:
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0013028 (Urb_USBPORTStyle_ProcessURB.c)
 * Callees:
 *     <none>
 */

bool __fastcall Urb_ValidatePipeHandle(__int64 a1, __int64 a2)
{
  bool v4; // bl
  KSPIN_LOCK *v5; // rbp
  KIRQL v6; // r8
  __int64 i; // rax
  __int64 v8; // rax
  _QWORD *v9; // rsi
  char v10; // cl
  __int64 v11; // rax
  _QWORD *v12; // rdx

  if ( !a2 || *(_BYTE *)(a2 + 8) )
  {
    v4 = 0;
LABEL_14:
    v9 = (_QWORD *)(a1 + 448);
    v10 = 0;
    v11 = *v9 - 56LL;
    v12 = (_QWORD *)*v9;
    if ( v9 != (_QWORD *)*v9 )
    {
      do
      {
        if ( *(_BYTE *)(v11 + 138) )
          v10 = 1;
        v11 = *v12 - 56LL;
        v12 = (_QWORD *)(v11 + 56);
      }
      while ( v9 != (_QWORD *)(v11 + 56) );
      if ( v10 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", (const void *)a2);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    return v4;
  }
  if ( *(_BYTE *)(a1 + 401) )
  {
    v5 = (KSPIN_LOCK *)(a1 + 128);
    v4 = 0;
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
    for ( i = *(_QWORD *)(a1 + 112); ; i = *(_QWORD *)(v8 + 272) )
    {
      v8 = i - 272;
      if ( a1 + 112 == v8 + 272 )
        break;
      if ( a2 == v8 + 16 )
      {
        v4 = 1;
        break;
      }
    }
    KeReleaseSpinLock(v5, v6);
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 32) == a2;
  }
  if ( !v4 )
    goto LABEL_14;
  return v4;
}
