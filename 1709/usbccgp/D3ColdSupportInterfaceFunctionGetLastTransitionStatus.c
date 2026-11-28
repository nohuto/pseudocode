/*
 * XREFs of D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C000F9D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 */

PDEVICE_OBJECT __fastcall D3ColdSupportInterfaceFunctionGetLastTransitionStatus(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  PDEVICE_OBJECT result; // rax
  int v4; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 112);
  *a2 = v2;
  result = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v4 = v2;
    return (PDEVICE_OBJECT)WPP_RECORDER_SF_qd(
                             *(_QWORD *)(a1 + 392),
                             5u,
                             3u,
                             0x4Au,
                             (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
                             *(_QWORD *)(a1 + 224),
                             v4);
  }
  return result;
}
