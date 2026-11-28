/*
 * XREFs of TryToResetToRecommendedApp @ 0x180085D78
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800831BC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800852F8 (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800856B0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180085F60 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0zz @ 0x1800BC4E8 (McTemplateU0zz.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BDC10 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BDCB4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x1800BE050 (-ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x1800BE180 (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1800BE230 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x1800BE320 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     GenerateUserAssocChangeNotification @ 0x1800D3B48 (GenerateUserAssocChangeNotification.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800D7C84 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB91C (-InternalRelease@-$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(LPCWCH lpString1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  bool v3; // zf
  void **v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // edi
  int (*v10)(CApplicationAssociationRegistration *__hidden, const unsigned __int16 *, unsigned __int16 **); // rax
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  LPCWCH lpString1a; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  lpString1a = lpString1;
  v3 = byte_1805F99EA == 0;
  *a3 = 0LL;
  if ( v3 )
    return 2147500037LL;
  v7 = (void **)off_1804EA9F0;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v7, -1, 1) != 2 )
  {
    if ( ++v7 == &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable' )
      return 2147500037LL;
  }
  if ( _InterlockedExchange(&dword_1805FC0E0, 1) == 1 )
    return 2147500037LL;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
    (DefaultAssocTelemetry::ResetToRecommendedApp *)v19,
    lpString1a);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease(&ppv);
  v8 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         1u,
         &GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb,
         &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = (unsigned int)v8;
    v16 = 540LL;
  }
  else
  {
    v10 = *(int (**)(CApplicationAssociationRegistration *__hidden, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)ppv + 120LL);
    if ( v10 == CApplicationAssociationRegistration::ResetDefault )
      v11 = CApplicationAssociationRegistration::ResetDefault(
              (CApplicationAssociationRegistration *)ppv,
              lpString1a,
              a3);
    else
      v11 = ((__int64 (__fastcall *)(LPVOID, LPCWCH, unsigned __int16 **))v10)(ppv, lpString1a, a3);
    v9 = v11;
    if ( v11 >= 0 )
    {
      GenerateUserAssocChangeNotification((unsigned __int16 *)lpString1a);
      v12 = PostAppResetToast(lpString1a, a2, *a3);
      v13 = v12 + 0x80000000;
      if ( (int)v13 >= 0 && v12 != -2147023741 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
          (const char *)v12);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
        McTemplateU0zz(v13, &AppDefaults_ResetToRecommended, *a3, lpString1a);
      DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short * &>(
        v19,
        &lpString1a,
        a3);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((DefaultAssocTelemetry::ResetToRecommendedApp *)v19);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease(&ppv);
      DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v19);
      _InterlockedExchange(&dword_1805FC0E0, 0);
      return 2147500037LL;
    }
    byte_1805F99EA = 0;
    v15 = (unsigned int)v11;
    v16 = 552LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)v15);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease(&ppv);
  DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v19);
  _InterlockedExchange(&dword_1805FC0E0, 0);
  return v9;
}
