/*
 * XREFs of USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00390C4
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 * Callees:
 *     memmove @ 0x1C0022A80 (memmove.c)
 */

_QWORD *__fastcall USBPORT_Core_RevertIsoTegraDoubleBuffers(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  _QWORD *result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  KIRQL v11; // r8
  __int64 v12; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rax

  v2 = *(_QWORD **)(a1 + 416);
  v5 = v2 - 1;
  v6 = *v2 - 8LL;
  for ( result = v2 - 52; (_QWORD *)a1 != result; v6 = *(_QWORD *)(v6 + 8) - 8LL )
  {
    if ( !*(_DWORD *)(a2 + 448) && *(_DWORD *)(a1 + 196) )
      memmove((void *)v5[3], (const void *)v5[5], *((unsigned int *)v5 + 8));
    v8 = v5 + 1;
    v9 = v5[1];
    if ( *(_QWORD **)(v9 + 8) != v5 + 1 || (v10 = (_QWORD *)v5[2], (_QWORD *)*v10 != v8) )
LABEL_14:
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    v11 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(a2 + 24));
    v12 = *(_QWORD *)(a2 + 24);
    if ( *((_BYTE *)v5 + 48) )
    {
      v13 = *(_QWORD **)(v12 + 16);
      if ( *v13 != v12 + 8 )
        goto LABEL_14;
      *v8 = v12 + 8;
      v5[2] = v13;
      *v13 = v8;
      *(_QWORD *)(v12 + 16) = v8;
    }
    else
    {
      v14 = *(_QWORD **)(v12 + 32);
      v15 = v12 + 24;
      if ( *v14 != v15 )
        goto LABEL_14;
      *v8 = v15;
      v5[2] = v14;
      *v14 = v8;
      *(_QWORD *)(v15 + 8) = v8;
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a2 + 24), v11);
    v5 = (_QWORD *)v6;
    result = (_QWORD *)(v6 - 408);
  }
  return result;
}
