/*
 * XREFs of AllocCollectionResources @ 0x1C002E700
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000A5B0 (HidpFdoInitializeDevice.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C0003890 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     HidpGetCollectionDescriptor @ 0x1C000A700 (HidpGetCollectionDescriptor.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0019540 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall AllocCollectionResources(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  char *HidclassCollection; // rax
  char *v5; // rbx
  unsigned int v6; // eax
  unsigned int v7; // ebp
  PVOID PoolWithTag; // rax
  void *v9; // rdi
  int CollectionDescriptor; // ebp
  int v11; // edx
  unsigned __int16 v12; // ax
  unsigned int v13; // r14d
  PVOID v14; // rax
  PVOID v15; // rdi
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2;
  HidclassCollection = GetHidclassCollection(a1, a2);
  v5 = HidclassCollection;
  if ( !HidclassCollection )
  {
    CollectionDescriptor = -1073741668;
    goto LABEL_21;
  }
  v6 = *((_DWORD *)HidclassCollection + 66);
  v17 = v6;
  if ( !v6 )
  {
    CollectionDescriptor = -1073741438;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(a1 + 600),
      2,
      2,
      15,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)a1,
      0,
      130);
    TraceLoggingNoCollectionDescriptor((const struct _TlgProvider_t *)a1, v2);
    goto LABEL_21;
  }
  v7 = v6;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v6, 0x43646948u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v7);
  *((_QWORD *)v5 + 35) = v9;
  if ( !v9 )
  {
    CollectionDescriptor = -1073741670;
    *((_QWORD *)v5 + 35) = MmBadPointer;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      2,
      2,
      13,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)a1,
      154);
LABEL_21:
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      2,
      2,
      16,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)a1,
      CollectionDescriptor);
    return (unsigned int)CollectionDescriptor;
  }
  CollectionDescriptor = HidpGetCollectionDescriptor(a1, *(unsigned int *)v5, v9, &v17);
  if ( CollectionDescriptor < 0 )
    goto LABEL_21;
  v11 = 5 * *((_DWORD *)v5 + 1);
  v12 = *(_WORD *)(*(_QWORD *)(a1 + 88) + 40LL * *((unsigned int *)v5 + 1) + 20);
  if ( v12 )
  {
    if ( v5[268] )
    {
      *((_QWORD *)v5 + 36) = MmBadPointer;
    }
    else
    {
      v13 = v12;
      v14 = ExAllocatePoolWithTag(NonPagedPoolNx, v12, 0x43646948u);
      v15 = v14;
      if ( v14 )
        memset(v14, 0, v13);
      *((_QWORD *)v5 + 36) = v15;
      if ( !v15 )
        CollectionDescriptor = -1073741670;
    }
    *(_BYTE *)(a1 + 340) = 0;
  }
  else
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      v11,
      2,
      14,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)a1);
    *((_QWORD *)v5 + 36) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
    goto LABEL_21;
  return (unsigned int)CollectionDescriptor;
}
