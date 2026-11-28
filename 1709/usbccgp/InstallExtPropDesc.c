/*
 * XREFs of InstallExtPropDesc @ 0x1C0020820
 * Callers:
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     USBD_InstallExtPropDescSections @ 0x1C0011178 (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x1C00114E8 (USBD_ValidateExtendedPropertyDescriptor.c)
 *     GetPdoRegistryParameter @ 0x1C0020C40 (GetPdoRegistryParameter.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00222D0 (GetMsOsFeatureDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x1C002761C (InstallMsOs20RegistryValues.c)
 *     SetPdoRegistryParameter @ 0x1C0027ED8 (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rbp
  _DWORD *v2; // rdi
  int PdoRegistryParameter; // eax
  unsigned int v5; // edx
  int v6; // edx
  __int64 v7; // rcx
  int v8; // edx
  unsigned int *PoolWithTag; // rsi
  int MsOsFeatureDescriptor; // eax
  int v11; // edx
  unsigned __int16 v12; // r9
  _DWORD *v13; // rax
  int v14; // edx
  unsigned int v15; // r14d
  int v16; // r9d
  int v17[2]; // [rsp+28h] [rbp-40h]
  int Urb; // [rsp+30h] [rbp-38h]
  PURB Urba; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+78h] [rbp+10h]
  unsigned int v22; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  v2 = 0LL;
  v20 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v1, aRevisionid, &v20, 4LL, 0LL, 0LL, 0);
  v5 = 0x80000000;
  if ( (int)(PdoRegistryParameter + 0x80000000) >= 0
    && PdoRegistryParameter != -1073741772
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v17[0] = PdoRegistryParameter;
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      v5,
      1,
      43,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)v17);
  }
  LOBYTE(Urb) = 0;
  if ( (int)GetPdoRegistryParameter(v1, aExtpropdescsem, 0LL, 0LL, 0LL, 0LL, Urb) >= 0
    && v20 == *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL) )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v6) = 5;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v6,
        1,
        44,
        (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    return;
  }
  v7 = *(_QWORD *)(a1 + 232);
  v20 = *(unsigned __int16 *)(v7 + 108);
  if ( *(_QWORD *)(v7 + 1128) )
  {
    if ( (int)InstallMsOs20RegistryValues(a1) >= 0 )
    {
      SetPdoRegistryParameter(v1, 4u);
      v21 = 1;
      SetPdoRegistryParameter(v1, 4u);
    }
    return;
  }
  SetPdoRegistryParameter(v1, 4u);
  v21 = 1;
  SetPdoRegistryParameter(v1, 4u);
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                  (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                  0xAuLL,
                                  0x43627355u);
  if ( !PoolWithTag )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      v8,
      8,
      45,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)(a1 + 224));
    return;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  LOBYTE(v8) = 1;
  *((_WORD *)PoolWithTag + 4) = 0;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                            *(_QWORD *)(a1 + 232),
                            v8,
                            *(unsigned __int8 *)(a1 + 8),
                            5,
                            (__int64)PoolWithTag,
                            10,
                            (PURB)&v22);
  if ( MsOsFeatureDescriptor < 0 )
  {
    v12 = 46;
LABEL_15:
    LODWORD(Urba) = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 392),
      2u,
      8u,
      v12,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)(a1 + 224),
      Urba);
    goto LABEL_34;
  }
  if ( v22 != 10
    || *PoolWithTag < 0xA
    || *((_WORD *)PoolWithTag + 2) != 256
    || *((_WORD *)PoolWithTag + 3) != 5
    || !*((_WORD *)PoolWithTag + 4) )
  {
    v16 = 47;
    goto LABEL_33;
  }
  v13 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, *PoolWithTag, 0x43627355u);
  v2 = v13;
  if ( !v13 )
  {
    v16 = 48;
    goto LABEL_33;
  }
  memset(v13, 0, *PoolWithTag);
  LOBYTE(v14) = 1;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                            *(_QWORD *)(a1 + 232),
                            v14,
                            *(unsigned __int8 *)(a1 + 8),
                            5,
                            (__int64)v2,
                            *PoolWithTag,
                            (PURB)&v22);
  if ( MsOsFeatureDescriptor < 0 )
  {
    v12 = 49;
    goto LABEL_15;
  }
  v15 = v22;
  if ( v22 != *PoolWithTag || RtlCompareMemory(PoolWithTag, v2, 0xAuLL) != 10 )
  {
    v16 = 50;
LABEL_33:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      v11,
      8,
      v16,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)(a1 + 224));
    goto LABEL_34;
  }
  MsOsFeatureDescriptor = USBD_ValidateExtendedPropertyDescriptor(v2, v15);
  if ( MsOsFeatureDescriptor < 0 )
  {
    v12 = 51;
    goto LABEL_15;
  }
  MsOsFeatureDescriptor = USBD_InstallExtPropDescSections(v1, (__int64)v2, *v2);
  if ( MsOsFeatureDescriptor < 0 )
  {
    v12 = 52;
    goto LABEL_15;
  }
LABEL_34:
  ExFreePoolWithTag(PoolWithTag, 0x43627355u);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
}
