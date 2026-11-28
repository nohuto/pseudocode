/*
 * XREFs of PciTranslateBusAddress @ 0x1C000BA50
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C0005264 (PciNextBusInSegment.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

char __fastcall PciTranslateBusAddress(unsigned int a1, unsigned int a2, unsigned __int64 a3, int *a4, __int64 a5)
{
  char v9; // bp
  _QWORD *v10; // rdx
  __int64 BusInSegment; // rsi
  __int64 i; // rax
  NTSTATUS v13; // edi
  int v14; // eax
  __int64 v15; // rdi
  PRTL_RANGE v16; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  _RANGE_LIST_ITERATOR Iterator; // [rsp+30h] [rbp-48h] BYREF
  PRTL_RANGE Range; // [rsp+90h] [rbp+18h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  v9 = 1;
  if ( KeGetCurrentIrql() >= 2u )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, int *, __int64))PcipSavedTranslateBusAddress)(
             a1,
             a2,
             a3,
             a4,
             a5);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v10 = PciSegmentList;
  if ( !PciSegmentList )
    goto LABEL_37;
  while ( 1 )
  {
    BusInSegment = v10[2];
    if ( BusInSegment )
      break;
LABEL_27:
    v10 = (_QWORD *)*v10;
    if ( !v10 )
      goto LABEL_5;
  }
  while ( *(_DWORD *)(BusInSegment + 292) != a2 )
  {
    BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
    if ( !BusInSegment )
      goto LABEL_27;
  }
LABEL_5:
  if ( !BusInSegment )
  {
LABEL_37:
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  for ( i = *(_QWORD *)(BusInSegment + 144); i; i = *(_QWORD *)(BusInSegment + 144) )
  {
    if ( (*(_DWORD *)(i + 916) & 4) == 0 )
      break;
    BusInSegment = *(_QWORD *)(BusInSegment + 104);
  }
  v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, File, 1u, 0x20u);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v13 < 0 )
    return 0;
  if ( *(_DWORD *)(BusInSegment + 4) != 1 )
    goto LABEL_18;
  v14 = *a4;
  if ( *a4 == 1 )
    goto LABEL_10;
  if ( !v14 )
    goto LABEL_24;
  v18 = v14 - 2;
  if ( !v18 )
    goto LABEL_24;
  v19 = v18 - 1;
  if ( !v19 )
  {
LABEL_10:
    v15 = *(_QWORD *)(BusInSegment + 688);
    goto LABEL_11;
  }
  v20 = v19 - 1;
  if ( !v20 || v20 == 2 )
  {
LABEL_24:
    v15 = *(_QWORD *)(BusInSegment + 680);
LABEL_11:
    if ( v15 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v15 + 8), Executive, 0, 0, 0LL);
      RtlGetFirstRange(*(PRTL_RANGE_LIST *)(v15 + 40), &Iterator, &Range);
      v16 = Range;
      if ( Range )
      {
        while ( a3 >= v16->Start )
        {
          if ( (a3 <= v16->Start || v16->End >= a3) && !v16->Owner )
          {
            v9 = 0;
            break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
          v16 = Range;
          if ( !Range )
            break;
        }
      }
      KeSetEvent(*(PRKEVENT *)(v15 + 8), 0, 0);
      KeLeaveCriticalRegion();
LABEL_18:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, 0x20u);
      if ( !v9 )
        return v9;
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, int *, __int64))PcipSavedTranslateBusAddress)(
               a1,
               a2,
               a3,
               a4,
               a5);
    }
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, 0x20u);
  return 0;
}
