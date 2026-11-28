/*
 * XREFs of ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180182C58
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180011930 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180094398 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180181968 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

char __fastcall CEdgeUiManager::_IsStartScreenVisible(IUnknown **this)
{
  char v2; // di
  HRESULT v3; // eax
  void *v4; // rbx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  HRESULT Service; // eax
  bool *v9; // r9
  char v11; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v12[7]; // [rsp+21h] [rbp-4Fh] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v15; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = 0;
  v11 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(
         this[2],
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &ppvOut);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      732LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_12;
  }
  v4 = ppvOut;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v14);
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.StartMenu",
    0x2Bu,
    0x2Au);
  v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, v18, &v14);
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = (**v14)(v14, &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee, &v13);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 120LL))(v13, &v11);
      if ( v6 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        goto LABEL_11;
      }
      v7 = 740LL;
    }
    else
    {
      v7 = 738LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    735LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_11:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v14);
LABEL_12:
  v12[0] = 0;
  v15 = 0LL;
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Service = IUnknown_QueryService(
                this[2],
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&v15);
    if ( Service >= 0 )
    {
      ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(this[2], v15, (struct IImmersiveLauncher *)v12, v9);
      v2 = v12[0];
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        747LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)Service);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
