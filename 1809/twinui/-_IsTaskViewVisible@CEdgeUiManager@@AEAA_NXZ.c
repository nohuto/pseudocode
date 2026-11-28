/*
 * XREFs of ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1801DE2F0
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18001AFC0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x1801DE4A0 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CEdgeUiManager::_IsTaskViewVisible(IUnknown **this)
{
  bool v2; // di
  HRESULT v3; // eax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_MultitaskingViewVisibilityService,
         &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 10LL, &v7);
    if ( v3 >= 0 )
    {
      v2 = v7 != 0;
      goto LABEL_7;
    }
    v4 = 729LL;
  }
  else
  {
    v4 = 726LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
