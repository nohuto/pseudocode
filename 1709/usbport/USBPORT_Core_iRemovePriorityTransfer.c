/*
 * XREFs of USBPORT_Core_iRemovePriorityTransfer @ 0x1C0013870
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0013B90 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0034984 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     MPf_NotifyTransferQueueState @ 0x1C00264D4 (MPf_NotifyTransferQueueState.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

int __fastcall USBPORT_Core_iRemovePriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  ULONG_PTR i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  unsigned int v24; // ebp
  __int64 v25; // rax
  unsigned int v26; // r14d
  KIRQL v27; // bl
  _QWORD *v28; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  for ( i = *(_QWORD *)(v2 + 4376); i != v2 + 4376; i = *(_QWORD *)i )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v7 = 810373748;
      *(_QWORD *)(v7 + 8) = i;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = i;
    }
    if ( *(_DWORD *)(i + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, i, 0x63706458uLL, 0LL);
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v9 = 843928180;
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(i + 232);
      *(_QWORD *)(v9 + 16) = a2;
      *(_QWORD *)(v9 + 24) = i;
    }
    v10 = *(_QWORD *)(i + 232);
    if ( v10 && v10 == a2 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      v12 = *(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v13 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v13 = 860705396;
        *(_QWORD *)(v13 + 8) = v12;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = i;
      }
      v14 = *(_QWORD *)(a1 + 64);
      if ( v12 == v2 + 4432 )
      {
        if ( *(_QWORD *)(v14 + 40) )
        {
          v15 = *(_QWORD *)(v14 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
          *(_DWORD *)v15 = 877482612;
          *(_QWORD *)(v15 + 8) = 0LL;
          *(_QWORD *)(v15 + 16) = 0LL;
          *(_QWORD *)(v15 + 24) = i;
        }
        *(_QWORD *)(i + 232) = 0LL;
      }
      else
      {
        v16 = v12 - 16;
        if ( *(_QWORD *)(v14 + 40) )
        {
          v17 = *(_QWORD *)(v14 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
          *(_DWORD *)v17 = 894259828;
          *(_QWORD *)(v17 + 8) = v16;
          *(_QWORD *)(v17 + 16) = 0LL;
          *(_QWORD *)(v17 + 24) = i;
        }
        USBPORT_AssertSig(v16, *(_DWORD *)(v16 + 48), 0x43787254u);
        *(_QWORD *)(i + 232) = v16;
      }
    }
  }
  v18 = *(_QWORD *)(a2 + 16);
  v19 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v18 + 8) != a2 + 16 || (v20 = *(_QWORD **)(a2 + 24), (_QWORD *)*v20 != v19) )
    __fastfail(3u);
  *v20 = v18;
  *(_QWORD *)(v18 + 8) = v20;
  *v19 = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v21 = *(_DWORD *)(a2 + 124);
  if ( v21 != 1 )
  {
    if ( !v21 )
    {
LABEL_27:
      v23 = (*(_DWORD *)(v2 + 4476))-- == 1;
      if ( v23 )
        MPf_NotifyTransferQueueState(v2, *(unsigned int *)(v2 + 4472));
      goto LABEL_34;
    }
    v22 = v21 - 2;
    if ( v22 )
    {
      if ( v22 != 1 )
        goto LABEL_34;
      goto LABEL_27;
    }
  }
  v23 = (*(_DWORD *)(v2 + 4472))-- == 1;
  v24 = *(_DWORD *)(v2 + 4472);
  if ( v23 )
  {
    v25 = *(_QWORD *)(v2 + 1096);
    v26 = *(_DWORD *)(v2 + 4476);
    if ( *(_DWORD *)(v25 + 32) >= 0x12Cu )
    {
      if ( *(_QWORD *)(v25 + 728) )
      {
        v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 728LL))(
          *(_QWORD *)(v2 + 1088),
          v24,
          v26);
        KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v27);
      }
    }
  }
LABEL_34:
  v28 = (_QWORD *)(v2 + 4432);
  if ( (_QWORD *)*v28 == v28 )
    LODWORD(v28) = KeSetEvent((PRKEVENT)(v2 + 4448), 0, 0);
  return (int)v28;
}
