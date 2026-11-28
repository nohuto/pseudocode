/*
 * XREFs of GetMsOs20DescriptorSet @ 0x1C00266E8
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00105AC (WPP_RECORDER_SF_D_ea_1C00105AC.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0027270 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  void *v2; // rbp
  _WORD *PoolWithTag; // rax
  int v4; // edx
  _WORD *v5; // rdi
  int MsOsFeatureDescriptor; // ebx
  int v7; // edx
  PVOID v8; // rax
  int v9; // edx
  int v10; // r9d
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0;
  v2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 0xAuLL, 0x43627355u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v4, 8, 27, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
    }
    goto LABEL_27;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  PoolWithTag[4] = 0;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, (__int64)PoolWithTag, 10, (__int64)&v13);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v7,
        1,
        28,
        (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
        MsOsFeatureDescriptor);
    }
    goto LABEL_23;
  }
  if ( v13 != 10 || *v5 != 10 || v5[1] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 29;
      goto LABEL_21;
    }
LABEL_22:
    MsOsFeatureDescriptor = -1073741668;
    goto LABEL_23;
  }
  v8 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, (unsigned __int16)v5[4], 0x43627355u);
  v2 = v8;
  if ( !v8 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v9, 8, 30, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
    }
    goto LABEL_23;
  }
  memset(v8, 0, (unsigned __int16)v5[4]);
  memset(v2, 0, (unsigned __int16)v5[4]);
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, (__int64)v2, (unsigned __int16)v5[4], (__int64)&v13);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x1Fu,
        (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
        v12);
    }
    goto LABEL_23;
  }
  if ( v13 != (unsigned __int16)v5[4] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 32;
LABEL_21:
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 1, v10, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
LABEL_23:
  ExFreePoolWithTag(v5, 0x43627355u);
  if ( MsOsFeatureDescriptor >= 0 )
  {
    *(_QWORD *)(a1 + 1128) = v2;
    return (unsigned int)MsOsFeatureDescriptor;
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
LABEL_27:
  *(_QWORD *)(a1 + 1128) = 0LL;
  if ( MsOsFeatureDescriptor == -1073741637 )
    return 0;
  return (unsigned int)MsOsFeatureDescriptor;
}
