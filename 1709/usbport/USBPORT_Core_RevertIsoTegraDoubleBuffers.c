/*
 * XREFs of USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00366B0
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     memmove @ 0x1C00276C0 (memmove.c)
 */

void __fastcall USBPORT_Core_RevertIsoTegraDoubleBuffers(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  __int64 v5; // rdi
  __int64 *i; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 **v9; // rcx
  KIRQL v10; // r8
  __int64 v11; // rcx
  __int64 **v12; // rdx
  __int64 v13; // rax
  __int64 **v14; // rcx

  v2 = (__int64 *)(a1 + 416);
  v5 = *(_QWORD *)(a1 + 416) - 8LL;
  for ( i = *(__int64 **)(a1 + 416); ; i = (__int64 *)(v7 + 8) )
  {
    v7 = *i - 8;
    if ( v2 == i )
      break;
    if ( !*(_DWORD *)(a2 + 448) && *(_DWORD *)(a1 + 196) )
      memmove(*(void **)(v5 + 24), *(const void **)(v5 + 40), *(unsigned int *)(v5 + 32));
    v8 = *i;
    if ( *(__int64 **)(*i + 8) != i || (v9 = (__int64 **)i[1], *v9 != i) )
      __fastfail(3u);
    *v9 = (__int64 *)v8;
    *(_QWORD *)(v8 + 8) = v9;
    v10 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(a2 + 24));
    if ( *(_BYTE *)(v5 + 48) )
    {
      v11 = *(_QWORD *)(a2 + 24) + 8LL;
      v12 = *(__int64 ***)(*(_QWORD *)(a2 + 24) + 16LL);
      if ( *v12 != (__int64 *)v11 )
        __fastfail(3u);
      *i = v11;
      i[1] = (__int64)v12;
      *v12 = i;
      *(_QWORD *)(v11 + 8) = i;
    }
    else
    {
      v13 = *(_QWORD *)(a2 + 24) + 24LL;
      v14 = *(__int64 ***)(*(_QWORD *)(a2 + 24) + 32LL);
      if ( *v14 != (__int64 *)v13 )
        __fastfail(3u);
      *i = v13;
      i[1] = (__int64)v14;
      *v14 = i;
      *(_QWORD *)(v13 + 8) = i;
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a2 + 24), v10);
    v5 = v7;
  }
}
