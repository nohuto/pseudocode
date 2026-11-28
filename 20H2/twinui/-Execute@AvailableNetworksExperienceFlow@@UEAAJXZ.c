/*
 * XREFs of ?Execute@AvailableNetworksExperienceFlow@@UEAAJXZ @ 0x180347A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AvailableNetworksExperienceFlow::Execute(AvailableNetworksExperienceFlow *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // edi
  LPVOID v3; // rdi
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  HMONITOR v9; // rax
  float right; // xmm0_4
  float bottom; // xmm1_4
  __int64 v13; // [rsp+30h] [rbp-19h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-11h] BYREF
  __int64 v15; // [rsp+40h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp+7h] BYREF
  __int64 v18; // [rsp+68h] [rbp+1Fh]
  tagMONITORINFO mi; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v15 = 0LL;
    v3 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v4 = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &unk_180504748,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &v15);
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
        (const char *)(unsigned int)v4);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_20;
    }
    v14 = 0LL;
    v5 = v15;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.NetworkFlyout",
      0x2Fu,
      0x2Eu);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, v18, &v14);
    v2 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
        (const char *)(unsigned int)v6);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
      goto LABEL_19;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v7 = (**v14)(v14, &GUID_c9ddc674_b44b_4c67_9d79_2b237d9be05a, &v13);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v9 = MonitorFromPoint(0LL, 0);
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      GetMonitorInfoW(v9, &mi);
      right = (float)mi.rcWork.right;
      bottom = (float)mi.rcWork.bottom;
      if ( mi.rcWork.top <= mi.rcMonitor.top )
      {
        if ( mi.rcWork.left > mi.rcMonitor.left )
          right = (float)mi.rcWork.left;
      }
      else
      {
        bottom = (float)mi.rcWork.top;
      }
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] = 0;
      *(float *)&hstringHeader.Reserved.Reserved1 = right;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[4] = LODWORD(bottom);
      v7 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, _QWORD))(*(_QWORD *)v13 + 48LL))(
             v13,
             &hstringHeader,
             0LL);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v2 = 0;
        goto LABEL_17;
      }
      v8 = 67LL;
    }
    else
    {
      v8 = 37LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
      (const char *)(unsigned int)v7);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C,
    (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
    (const char *)(unsigned int)v1);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return v2;
}
