/*
 * XREFs of PciPreScanAdjustBridgeRequirements @ 0x1C00472E0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_dii @ 0x1C001F340 (WPP_RECORDER_SF_dii.c)
 */

PDEVICE_OBJECT __fastcall PciPreScanAdjustBridgeRequirements(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  PDEVICE_OBJECT result; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // [rsp+20h] [rbp-38h]

  v3 = (unsigned int)*(unsigned __int8 *)(a1 + 88) - 1;
  if ( *(_BYTE *)(a1 + 88) == 1 )
  {
    v4 = 4096LL;
    v5 = 0x100000LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 88) != 2 )
      return result;
    v4 = 4LL;
    v5 = 4096LL;
  }
  v6 = *(_QWORD **)(a1 + 104);
  v7 = v6[20];
  if ( v7 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_dii(a2, v7, v3, 0x12u, v15);
      v7 = v6[20];
    }
    v10 = v6[21];
    v3 = ~(v4 - 1) & (v7 + v4 - 1);
    v6[20] = v3;
    if ( v10 < v4 )
      v6[21] = v4;
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      result = (PDEVICE_OBJECT)WPP_RECORDER_SF_dii(a2, v7, v3, 0x13u, v15);
  }
  v8 = v6[12];
  if ( v8 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_dii(a2, v8, v3, 0x14u, v15);
      v8 = v6[12];
    }
    v12 = v6[13];
    v3 = ~(v5 - 1) & (v8 + v5 - 1);
    v6[12] = v3;
    if ( v12 < v5 )
      v6[13] = v5;
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      result = (PDEVICE_OBJECT)WPP_RECORDER_SF_dii(a2, v8, v3, 0x15u, v15);
  }
  v9 = v6[16];
  if ( v9 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_dii(a2, v9, v3, 0x16u, v15);
      v9 = v6[16];
    }
    v13 = v6[17];
    v14 = ~(v5 - 1) & (v9 + v5 - 1);
    v6[16] = v14;
    if ( v13 < v5 )
      v6[17] = v5;
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (PDEVICE_OBJECT)WPP_RECORDER_SF_dii(a2, v9, v14, 0x17u, v15);
  }
  return result;
}
