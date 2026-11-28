/*
 * XREFs of GetMsExtendedConfigDescriptor @ 0x1C0026268
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00104FC (WPP_RECORDER_SF_D_ea_1C00104FC.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0013144 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0027130 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsExtendedConfigDescriptor(__int64 *a1)
{
  unsigned int *v3; // rbp
  unsigned int *PoolWithTag; // rax
  int v5; // edx
  unsigned int *v6; // rsi
  SIZE_T v7; // rdx
  int MsOsFeatureDescriptor; // ebx
  unsigned __int8 v9; // al
  unsigned int *v10; // rax
  int v11; // edx
  unsigned int v12; // ebx
  int v13; // r9d
  int v14; // r9d
  __int64 v15; // [rsp+28h] [rbp-40h]
  unsigned int Urb; // [rsp+70h] [rbp+8h] BYREF

  if ( a1[141] )
    return 0LL;
  v3 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                  (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                  0x10uLL,
                                  0x43627355u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(a1[171], v5, 8, 20, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
    }
    goto LABEL_35;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((int)a1, 0, 0, 4, (__int64)PoolWithTag, 16, (PURB)&Urb);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(
        a1[171],
        v7,
        1,
        21,
        (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
        MsOsFeatureDescriptor);
    }
    goto LABEL_29;
  }
  if ( Urb != 16 || v6[1] != 262400 || (v9 = *((_BYTE *)v6 + 8)) == 0 || (v7 = *v6, v7 != 24LL * v9 + 16) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 22;
      goto LABEL_27;
    }
LABEL_28:
    MsOsFeatureDescriptor = -1073741811;
    goto LABEL_29;
  }
  v10 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v7, 0x43627355u);
  v3 = v10;
  if ( !v10 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_29;
    v13 = 23;
    goto LABEL_24;
  }
  memset(v10, 0, *v6);
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((int)a1, 0, 0, 4, (__int64)v3, *v6, (PURB)&Urb);
  if ( MsOsFeatureDescriptor >= 0 )
  {
    v12 = Urb;
    if ( Urb == *v6 && RtlCompareMemory(v6, v3, 0x10uLL) == 16 )
    {
      MsOsFeatureDescriptor = USBD_ValidateExtendedConfigurationDescriptor(
                                v3,
                                v12,
                                a1[7],
                                *(unsigned __int16 *)(a1[7] + 2));
      if ( MsOsFeatureDescriptor >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_29;
      v13 = 26;
LABEL_24:
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(a1[171], v11, 8, v13, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
      goto LABEL_29;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 25;
LABEL_27:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(a1[171], v7, 8, v14, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_D(a1[171], 2u, 8u, 0x18u, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids, v15);
  }
LABEL_29:
  ExFreePoolWithTag(v6, 0x43627355u);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( v3 )
      ExFreePoolWithTag(v3, 0x43627355u);
LABEL_35:
    a1[140] = 0LL;
    if ( MsOsFeatureDescriptor == -1073741637 )
      return 0;
    return (unsigned int)MsOsFeatureDescriptor;
  }
  a1[140] = (__int64)v3;
  return (unsigned int)MsOsFeatureDescriptor;
}
