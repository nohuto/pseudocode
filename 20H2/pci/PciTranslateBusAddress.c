/*
 * XREFs of PciTranslateBusAddress @ 0x1C00030A0
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C0005138 (PciNextBusInSegment.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciTranslateBusAddress(unsigned int a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4, __int64 a5)
{
  char v9; // bp
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 BusInSegment; // rsi
  __int64 v13; // rax
  NTSTATUS v14; // edi
  __int64 v15; // rdi
  _RANGE_LIST_ITERATOR Iterator; // [rsp+30h] [rbp-48h] BYREF
  PRTL_RANGE Range; // [rsp+90h] [rbp+18h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v9 = 1;
  if ( KeGetCurrentIrql() >= 2u )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
             a1,
             a2,
             a3,
             a4,
             a5);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v10 = PciSegmentList;
  LOBYTE(v11) = 0;
  if ( !PciSegmentList )
    goto LABEL_40;
  do
  {
    BusInSegment = v10[2];
    if ( BusInSegment )
    {
      while ( *(_DWORD *)(BusInSegment + 292) != a2 )
      {
        BusInSegment = PciNextBusInSegment(BusInSegment, v10, v11);
        if ( !BusInSegment )
          goto LABEL_6;
      }
      LOBYTE(v11) = 1;
    }
LABEL_6:
    if ( (_BYTE)v11 == 1 )
      break;
    v10 = (_QWORD *)*v10;
  }
  while ( v10 );
  if ( !BusInSegment )
  {
LABEL_40:
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(BusInSegment + 144);
    if ( !v13 || (*(_DWORD *)(v13 + 916) & 4) == 0 )
      break;
    BusInSegment = *(_QWORD *)(BusInSegment + 104);
  }
  v14 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, File, 1u, 0x20u);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v14 < 0 )
    return 0;
  if ( *(_DWORD *)(BusInSegment + 4) != 1 )
    goto LABEL_22;
  switch ( *a4 )
  {
    case 0:
      goto LABEL_27;
    case 1:
LABEL_13:
      v15 = *(_QWORD *)(BusInSegment + 688);
      goto LABEL_14;
    case 2:
      goto LABEL_27;
    case 3:
      goto LABEL_13;
    case 4:
    case 6:
LABEL_27:
      v15 = *(_QWORD *)(BusInSegment + 680);
LABEL_14:
      if ( v15 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(*(PVOID *)(v15 + 8), Executive, 0, 0, 0LL);
        RtlGetFirstRange(*(PRTL_RANGE_LIST *)(v15 + 40), &Iterator, &Range);
        while ( Range && a3 >= Range->Start )
        {
          if ( (a3 <= Range->Start || Range->End >= a3) && !Range->Owner )
          {
            v9 = 0;
            break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
        }
        KeSetEvent(*(PRKEVENT *)(v15 + 8), 0, 0);
        KeLeaveCriticalRegion();
LABEL_22:
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, 0x20u);
        if ( !v9 )
          return v9;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
                 a1,
                 a2,
                 a3,
                 a4,
                 a5);
      }
      break;
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, 0x20u);
  return 0;
}
