/*
 * XREFs of HidpProcessInterruptReport @ 0x1C0009C78
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C00094DC (HidpDistributeInterruptReport.c)
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008F9C (WPP_RECORDER_SF_qqd.c)
 *     DequeueInterruptReadIrp @ 0x1C000AB18 (DequeueInterruptReadIrp.c)
 *     EnqueueInterruptReport @ 0x1C000B970 (EnqueueInterruptReport.c)
 *     HidpCopyInputReportToUser @ 0x1C000BD58 (HidpCopyInputReportToUser.c)
 */

__int64 __fastcall HidpProcessInterruptReport(__int64 a1, __int64 a2, const void *a3, unsigned int a4, __int64 *a5)
{
  size_t v6; // rsi
  KIRQL v9; // al
  _QWORD *v10; // r15
  __int64 Irp; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r10
  __int64 v15; // rbx
  PVOID v16; // rax
  int v17; // edx
  unsigned int v18; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v20; // rbx
  __int64 result; // rax
  unsigned int v22[4]; // [rsp+40h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+88h] [rbp+10h]

  v6 = a4;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v10 = *(_QWORD **)(a2 + 8);
  NewIrql = v9;
  Irp = DequeueInterruptReadIrp(a1, a2);
  v13 = Irp;
  if ( Irp )
  {
    v14 = *(_QWORD *)(Irp + 8);
    v15 = *(_QWORD *)(Irp + 184);
    v16 = 0LL;
    if ( v14 )
    {
      if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
        v16 = *(PVOID *)(v14 + 24);
      else
        v16 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( v16 )
    {
      v22[0] = *(_DWORD *)(v15 + 8);
      v18 = HidpCopyInputReportToUser(a2, a3, v12, v22, v16);
      *(_DWORD *)(v13 + 48) = v18;
      *(_QWORD *)(v13 + 56) = v22[0];
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v17) = 5;
        WPP_RECORDER_SF_qqd(
          v10[77],
          v17,
          5,
          18,
          (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
          *v10,
          v13,
          v18);
      }
    }
    else
    {
      v18 = -1073741592;
      *(_DWORD *)(v13 + 48) = -1073741592;
    }
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(v6 + 20), 0x43646948u);
    v20 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)(v6 + 20));
      v20[4] = v6;
      memmove(v20 + 5, a3, v6);
      EnqueueInterruptReport(a2, v20);
      v18 = 259;
    }
    else
    {
      v18 = -1073741670;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), NewIrql);
  result = v18;
  *a5 = v13;
  return result;
}
