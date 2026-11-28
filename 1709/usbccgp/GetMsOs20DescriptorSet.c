/*
 * XREFs of GetMsOs20DescriptorSet @ 0x1C0022E04
 * Callers:
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000E984 (WPP_RECORDER_SF_D_ea_1C000E984.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00222D0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  _SECTION_OBJECT_POINTERS *v2; // rbp
  _WORD *PoolWithTag; // rax
  int v4; // edx
  _WORD *v5; // rdi
  int MsOsFeatureDescriptor; // eax
  int v7; // edx
  int v8; // ebx
  _SECTION_OBJECT_POINTERS *v9; // rax
  int v10; // edx
  int v11; // eax
  int v12; // r9d
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+28h] [rbp-30h]
  int Urb; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0xAuLL, 0x43627355u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v4, 8, 27, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    goto LABEL_20;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  PoolWithTag[4] = 0;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                            a1,
                            0,
                            0,
                            7u,
                            (_SECTION_OBJECT_POINTERS *)PoolWithTag,
                            0xAu,
                            (_FILE_OBJECT *)&Urb);
  v8 = MsOsFeatureDescriptor;
  if ( MsOsFeatureDescriptor >= 0 )
  {
    if ( Urb == 10 && *v5 == 10 && !v5[1] )
    {
      v9 = (_SECTION_OBJECT_POINTERS *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                         (unsigned __int16)v5[4],
                                         0x43627355u);
      v2 = v9;
      if ( !v9 )
      {
        v8 = -1073741670;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v10, 8, 30, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
        goto LABEL_15;
      }
      memset(v9, 0, (unsigned __int16)v5[4]);
      memset(v2, 0, (unsigned __int16)v5[4]);
      v11 = GetMsOsFeatureDescriptor(a1, 0, 0, 7u, v2, (unsigned __int16)v5[4], (_FILE_OBJECT *)&Urb);
      v8 = v11;
      if ( v11 < 0 )
      {
        LODWORD(v15) = v11;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 1368),
          2u,
          8u,
          0x1Fu,
          (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
          v15);
        goto LABEL_15;
      }
      if ( Urb == (unsigned __int16)v5[4] )
        goto LABEL_15;
      v12 = 32;
    }
    else
    {
      v12 = 29;
    }
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 1, v12, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    v8 = -1073741668;
    goto LABEL_15;
  }
  LODWORD(v14) = MsOsFeatureDescriptor;
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v7, 1, 28, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids, v14);
LABEL_15:
  ExFreePoolWithTag(v5, 0x43627355u);
  if ( v8 >= 0 )
  {
    *(_QWORD *)(a1 + 1128) = v2;
    return (unsigned int)v8;
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
LABEL_20:
  *(_QWORD *)(a1 + 1128) = 0LL;
  if ( v8 == -1073741637 )
    return 0;
  return (unsigned int)v8;
}
