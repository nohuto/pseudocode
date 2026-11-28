/*
 * XREFs of Urb_ValidatePipeHandle @ 0x1C0012F44
 * Callers:
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C001304C (Urb_USBPORTStyle_ProcessURB.c)
 * Callees:
 *     <none>
 */

bool __fastcall Urb_ValidatePipeHandle(__int64 a1, __int64 a2)
{
  bool v4; // bl
  KSPIN_LOCK *v5; // rbp
  KIRQL v6; // r8
  _QWORD *i; // rax
  _QWORD *v8; // rsi
  char v9; // cl
  __int64 v10; // rdx
  _QWORD *v11; // rax

  if ( !a2 || *(_BYTE *)(a2 + 8) )
  {
    v4 = 0;
LABEL_14:
    v8 = (_QWORD *)(a1 + 448);
    v9 = 0;
    v10 = *v8 - 56LL;
    if ( v8 != (_QWORD *)*v8 )
    {
      do
      {
        v11 = *(_QWORD **)(v10 + 56);
        if ( *(_BYTE *)(v10 + 138) )
          v9 = 1;
        v10 = (__int64)(v11 - 7);
      }
      while ( v8 != v11 );
      if ( v9 )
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
    for ( i = *(_QWORD **)(a1 + 112); (_QWORD *)(a1 + 112) != i; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)a2 == i - 32 )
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
