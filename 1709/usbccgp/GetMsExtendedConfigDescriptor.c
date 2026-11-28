/*
 * XREFs of GetMsExtendedConfigDescriptor @ 0x1C0023058
 * Callers:
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000E984 (WPP_RECORDER_SF_D_ea_1C000E984.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0011278 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00222D0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsExtendedConfigDescriptor(__int64 *a1)
{
  _SECTION_OBJECT_POINTERS *v3; // rbp
  _SECTION_OBJECT_POINTERS *PoolWithTag; // rax
  int v5; // edx
  unsigned int *v6; // rsi
  int MsOsFeatureDescriptor; // eax
  SIZE_T v8; // rdx
  int v9; // ebx
  unsigned __int8 v10; // al
  _SECTION_OBJECT_POINTERS *v11; // rax
  int v12; // edx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  unsigned int Urb; // [rsp+70h] [rbp+8h] BYREF

  if ( a1[141] )
    return 0LL;
  v3 = 0LL;
  PoolWithTag = (_SECTION_OBJECT_POINTERS *)ExAllocatePoolWithTag(
                                              (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                              0x10uLL,
                                              0x43627355u);
  v6 = (unsigned int *)PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = -1073741670;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(a1[171], v5, 8, 20, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
LABEL_27:
    a1[140] = 0LL;
    if ( v9 == -1073741637 )
      return 0;
    return (unsigned int)v9;
  }
  PoolWithTag->DataSectionObject = 0LL;
  PoolWithTag->SharedCacheMap = 0LL;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((__int64)a1, 0, 0, 4u, PoolWithTag, 0x10u, (_FILE_OBJECT *)&Urb);
  v9 = MsOsFeatureDescriptor;
  if ( MsOsFeatureDescriptor < 0 )
  {
    LODWORD(v17) = MsOsFeatureDescriptor;
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_d(a1[171], v8, 1, 21, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids, v17);
    goto LABEL_22;
  }
  if ( Urb == 16 && v6[1] == 262400 && (v10 = *((_BYTE *)v6 + 8)) != 0 && (v8 = *v6, v8 == 24LL * v10 + 16) )
  {
    v11 = (_SECTION_OBJECT_POINTERS *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                        v8,
                                        0x43627355u);
    v3 = v11;
    if ( !v11 )
    {
      v9 = -1073741670;
      v15 = 23;
LABEL_19:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_(a1[171], v12, 8, v15, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
      goto LABEL_22;
    }
    memset(v11, 0, *v6);
    v13 = GetMsOsFeatureDescriptor((__int64)a1, 0, 0, 4u, v3, *v6, (_FILE_OBJECT *)&Urb);
    v9 = v13;
    if ( v13 < 0 )
    {
      LODWORD(v18) = v13;
      WPP_RECORDER_SF_D(a1[171], 2u, 8u, 0x18u, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids, v18);
      goto LABEL_22;
    }
    v14 = Urb;
    if ( Urb == *v6 && RtlCompareMemory(v6, v3, 0x10uLL) == 16 )
    {
      v9 = USBD_ValidateExtendedConfigurationDescriptor(
             (unsigned int *)v3,
             v14,
             a1[7],
             *(unsigned __int16 *)(a1[7] + 2));
      if ( v9 >= 0 )
        goto LABEL_22;
      v15 = 26;
      goto LABEL_19;
    }
    v16 = 25;
  }
  else
  {
    v16 = 22;
  }
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_(a1[171], v8, 8, v16, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
  v9 = -1073741811;
LABEL_22:
  ExFreePoolWithTag(v6, 0x43627355u);
  if ( v9 < 0 )
  {
    if ( v3 )
      ExFreePoolWithTag(v3, 0x43627355u);
    goto LABEL_27;
  }
  a1[140] = (__int64)v3;
  return (unsigned int)v9;
}
