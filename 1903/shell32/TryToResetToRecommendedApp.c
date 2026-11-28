/*
 * XREFs of TryToResetToRecommendedApp @ 0x180092918
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18004A000 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18004B380 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x180065B58 (QueryUserAssocAndVerifyHash.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800C9CC0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0zz @ 0x1800D8284 (McTemplateU0zz.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x1800E52F0 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800E5530 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1800E5640 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x1800E57D8 (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800E5958 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800E9858 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800F7238 (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3)
{
  bool v3; // zf
  void **v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rdx
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1a; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  lpString1a = lpString1;
  v3 = byte_18067BD08 == 0;
  *a3 = 0LL;
  if ( v3 )
    return 2147500037LL;
  v7 = (void **)off_18056D510;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v7, -1, 1) != 2 )
  {
    if ( ++v7 == &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable' )
      return 2147500037LL;
  }
  if ( _InterlockedExchange(&dword_18067E3C8, 1) == 1 )
    return 2147500037LL;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
    (DefaultAssocTelemetry::ResetToRecommendedApp *)v17,
    lpString1a);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         1u,
         &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
         &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 540LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, LPCWCH, const unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
           ppv,
           lpString1a,
           a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      GenerateUserAssocChangeNotification((unsigned __int16 *)lpString1a);
      v10 = PostAppResetToast(lpString1a, a2, *a3);
      v11 = v10 + 0x80000000;
      if ( (int)v11 >= 0 && v10 != -2147023741 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
          (const char *)v10,
          bIgnoreCase);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
        McTemplateU0zz(v11, &AppDefaults_ResetToRecommended, *a3, lpString1a);
      DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short * &>(
        v17,
        &lpString1a,
        a3);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, 0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v17);
      _InterlockedExchange(&dword_18067E3C8, 0);
      return 2147500037LL;
    }
    byte_18067BD08 = 0;
    v13 = 552LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v8,
    bIgnoreCase);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v17);
  _InterlockedExchange(&dword_18067E3C8, 0);
  return v9;
}
