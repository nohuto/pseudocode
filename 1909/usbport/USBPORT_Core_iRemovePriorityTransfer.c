/*
 * XREFs of USBPORT_Core_iRemovePriorityTransfer @ 0x1C00125E0
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000EEF0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C00372FC (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     MPf_NotifyTransferQueueState @ 0x1C00093D0 (MPf_NotifyTransferQueueState.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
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
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  int v14; // ecx
  bool v15; // zf
  __int64 v16; // rax
  unsigned int v17; // ebp
  KIRQL v18; // bl
  _QWORD *v19; // rax
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rcx
  ULONG_PTR v25; // r13
  __int64 v26; // rcx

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
      v21 = *(_QWORD *)(a1 + 64);
      v22 = *(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v23 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v23 = 860705396;
        *(_QWORD *)(v23 + 8) = v22;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = i;
        v21 = *(_QWORD *)(a1 + 64);
      }
      if ( v22 == v2 + 4432 )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v24 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v24 = 877482612;
          *(_QWORD *)(v24 + 8) = 0LL;
          *(_QWORD *)(v24 + 16) = 0LL;
          *(_QWORD *)(v24 + 24) = i;
        }
        *(_QWORD *)(i + 232) = 0LL;
      }
      else
      {
        v25 = v22 - 16;
        if ( *(_QWORD *)(v21 + 40) )
        {
          v26 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v26 = 894259828;
          *(_QWORD *)(v26 + 8) = v25;
          *(_QWORD *)(v26 + 16) = 0LL;
          *(_QWORD *)(v26 + 24) = i;
        }
        USBPORT_AssertSig(v25, *(_DWORD *)(v25 + 48), 0x43787254u);
        *(_QWORD *)(i + 232) = v25;
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 16);
  v12 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v11 + 8) != a2 + 16 || (v13 = *(_QWORD **)(a2 + 24), (_QWORD *)*v13 != v12) )
    __fastfail(3u);
  *v13 = v11;
  *(_QWORD *)(v11 + 8) = v13;
  *v12 = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v14 = *(_DWORD *)(a2 + 124);
  if ( v14 == 1 )
    goto LABEL_13;
  if ( v14 )
  {
    v20 = v14 - 2;
    if ( !v20 )
    {
LABEL_13:
      v15 = (*(_DWORD *)(v2 + 4472))-- == 1;
      if ( v15 )
      {
        v16 = *(_QWORD *)(v2 + 1096);
        v17 = *(_DWORD *)(v2 + 4476);
        if ( *(_DWORD *)(v16 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v16 + 728) )
          {
            v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 728LL))(
              *(_QWORD *)(v2 + 1088),
              0LL,
              v17);
            KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v18);
          }
        }
      }
      goto LABEL_17;
    }
    if ( v20 != 1 )
      goto LABEL_17;
  }
  v15 = (*(_DWORD *)(v2 + 4476))-- == 1;
  if ( v15 )
    MPf_NotifyTransferQueueState((_QWORD *)v2, *(_DWORD *)(v2 + 4472), 0);
LABEL_17:
  v19 = (_QWORD *)(v2 + 4432);
  if ( (_QWORD *)*v19 == v19 )
    LODWORD(v19) = KeSetEvent((PRKEVENT)(v2 + 4448), 0, 0);
  return (int)v19;
}
