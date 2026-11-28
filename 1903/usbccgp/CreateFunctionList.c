/*
 * XREFs of CreateFunctionList @ 0x1C0024674
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F40 (ParseUSBInterfaceAssociationDescriptors.c)
 *     LegacyGroupInterfaces @ 0x1C00247B0 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C0024C2C (InvokeDeviceClassCallback.c)
 */

__int64 __fastcall CreateFunctionList(__int64 a1)
{
  int v2; // edx
  int v3; // esi
  int v4; // edi
  int v5; // r9d
  int v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF

  v8 = 0LL;
  v7 = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v3 = InvokeDeviceClassCallback(a1);
  if ( v3 < 0 )
    goto LABEL_17;
  v4 = v7;
  if ( v7 && v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_18;
    v5 = 65;
    goto LABEL_6;
  }
  v3 = ParseUSBInterfaceAssociationDescriptors(a1, &v8, &v7);
  if ( v3 < 0 )
  {
LABEL_17:
    v4 = v7;
    goto LABEL_18;
  }
  v4 = v7;
  if ( !v7 || !v8 )
  {
    v3 = LegacyGroupInterfaces(a1);
    if ( v3 >= 0 )
    {
      v4 = v7;
      if ( !v7 || !v8 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_18;
      v5 = 67;
      goto LABEL_6;
    }
    goto LABEL_17;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 66;
LABEL_6:
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 1, v5, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
  }
LABEL_18:
  if ( v3 >= 0 )
  {
    *(_QWORD *)(a1 + 1136) = v8;
    *(_DWORD *)(a1 + 116) = v4;
  }
  else
  {
    *(_QWORD *)(a1 + 1136) = 0LL;
    *(_DWORD *)(a1 + 116) = 0;
  }
  return (unsigned int)v3;
}
