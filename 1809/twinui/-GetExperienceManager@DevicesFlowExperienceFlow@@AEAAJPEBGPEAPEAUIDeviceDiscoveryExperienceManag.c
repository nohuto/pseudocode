/*
 * XREFs of ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x180351F48
 * Callers:
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180351BB0 (-Execute@DevicesFlowExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::GetExperienceManager(
        DevicesFlowExperienceFlow *this,
        const WCHAR *a2,
        struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // r8d
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **); // [rsp+30h] [rbp-9h] BYREF
  __int64 v15; // [rsp+38h] [rbp-1h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp+7h] BYREF
  const WCHAR *v17; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *a3 = 0LL;
  ppv[0] = 0LL;
  v17 = a2;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    v6 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &v15);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_13;
    }
    v14 = 0LL;
    v8 = v15;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v14);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, &v17, v9);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, *(_QWORD *)(v10 + 24), &v14);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = (**v14)(v14, &GUID_4f8c32e2_f707_4d00_ad96_edffd27b6b73, a3);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v12 = 74LL;
    }
    else
    {
      v12 = 73LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v11);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v14);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)ppv);
  return v5;
}
