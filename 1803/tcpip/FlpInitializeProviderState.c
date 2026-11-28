/*
 * XREFs of FlpInitializeProviderState @ 0x1C018CC94
 * Callers:
 *     Fl68Start @ 0x1C01978F0 (Fl68Start.c)
 *     Fl48Start @ 0x1C0197A80 (Fl48Start.c)
 *     Fl4tStart @ 0x1C0197C50 (Fl4tStart.c)
 *     Fl6tStart @ 0x1C0197EC0 (Fl6tStart.c)
 *     FlRdmaStart @ 0x1C0199BB0 (FlRdmaStart.c)
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C018CC64 (FlpInitializeInterfaceSet.c)
 */

__int64 __fastcall FlpInitializeProviderState(__int64 a1)
{
  __int64 Pool; // rax
  __int64 v3; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v5; // rax
  __int64 result; // rax

  Pool = FsbCreatePool(56LL, 0LL, 1399876678LL, 0LL);
  *(_QWORD *)(a1 + 528) = Pool;
  if ( !Pool )
    return 3221225626LL;
  v3 = FsbCreatePool(72LL, 0LL, 1299213382LL, 0LL);
  *(_QWORD *)(a1 + 536) = v3;
  if ( !v3 )
  {
LABEL_7:
    FsbDestroyPool(*(_QWORD *)(a1 + 528));
    return 3221225626LL;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *(_QWORD *)(a1 + 616) = WorkItem;
  if ( !WorkItem )
  {
LABEL_6:
    FsbDestroyPool(*(_QWORD *)(a1 + 536));
    goto LABEL_7;
  }
  v5 = NetioAllocateAndInitializeStackBlock(0LL, 1112763462LL);
  *(_QWORD *)(a1 + 752) = v5;
  if ( !v5 )
  {
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 616));
    goto LABEL_6;
  }
  FlpInitializeInterfaceSet(a1 + 544);
  result = 0LL;
  *(_BYTE *)a1 = 1;
  return result;
}
