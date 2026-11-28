/*
 * XREFs of Urb_ValidatePipeHandle @ 0x1C0013F9C
 * Callers:
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C00140C8 (Urb_USBPORTStyle_ProcessURB.c)
 * Callees:
 *     <none>
 */

bool __fastcall Urb_ValidatePipeHandle(__int64 a1, __int64 a2)
{
  bool v4; // bl
  KSPIN_LOCK *v5; // rbp
  KIRQL v6; // r8
  _QWORD *i; // rax
  char v8; // dl
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // rcx

  if ( !a2 || *(_BYTE *)(a2 + 8) )
  {
    v4 = 0;
LABEL_14:
    v8 = 0;
    v9 = *(_QWORD *)(a1 + 448) - 56LL;
    if ( a1 != *(_QWORD *)(a1 + 448) - 448LL )
    {
      do
      {
        v10 = *(_BYTE *)(v9 + 138) == 0;
        v11 = *(_QWORD *)(v9 + 56);
        if ( !v10 )
          v8 = 1;
        v9 = v11 - 56;
      }
      while ( a1 != v9 - 392 );
      if ( v8 )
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
