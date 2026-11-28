/*
 * XREFs of TryToResetToRecommendedApp @ 0x1800386AC
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800482EC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800689C0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068AC0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800AC32C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x180038948 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040D00 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006997C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180069990 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SHGetUserSid @ 0x180081A7C (SHGetUserSid.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D8740 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1800D8850 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x1800D89E8 (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D8B68 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     McTemplateU0zz @ 0x1800DD4FC (McTemplateU0zz.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800DF100 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800F6CF8 (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___::_ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___ @ 0x180113C88 (wil--details--ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___--_ScopeExitFn__lambda_0c18.c)
 *     ??1?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801146E0 (--1-$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1804FBD74 (-IsLocalSystem@@YA_NPEBG@Z.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  const QITAB *v10; // rbx
  HRESULT v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rcx
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1a; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *a3 = 0LL;
  lpString1a = lpString1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&v21);
  v8 = SHGetUserSid(v7, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !IsLocalSystem(v21) && byte_18067B54C )
    {
      v10 = (const QITAB *)&off_1805822A0;
      while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v10->piid, -1, 1) != 2 )
      {
        v10 = (const QITAB *)((char *)v10 + 8);
        if ( v10 == &stru_1805824E0 )
          goto LABEL_21;
      }
      if ( _InterlockedExchange(&dword_18067E3A8, 1) != 1 )
      {
        v19[1] = 1;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v22);
        v22[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
        DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v22,
          lpString1a);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v11 = CoCreateInstance(
                &CLSID_ApplicationAssociationRegistration,
                0LL,
                1u,
                &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                &ppv);
        v9 = v11;
        if ( v11 < 0 )
        {
          v12 = 555LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)(unsigned int)v11,
            bIgnoreCasea);
          Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::~ComPtr<Windows::UI::Notifications::IToastNotification>(&ppv);
          DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v22);
          wil::details::ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___::_ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___(v19);
          goto LABEL_22;
        }
        v11 = (*(__int64 (__fastcall **)(LPVOID, LPCWCH, const unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
                ppv,
                lpString1a,
                a3);
        v9 = v11;
        if ( v11 < 0 )
        {
          byte_18067B54C = 0;
          v12 = 567LL;
          goto LABEL_14;
        }
        GenerateUserAssocChangeNotification((unsigned __int16 *)lpString1a);
        v13 = PostAppResetToast(lpString1a, a2, *a3);
        v14 = v13 + 0x80000000;
        if ( (int)v14 >= 0 && v13 != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x23D,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)v13,
            bIgnoreCasea);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
          McTemplateU0zz(v14, &AppDefaults_ResetToRecommended, *a3, lpString1a);
        DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short * &>(
          v22,
          &lpString1a,
          a3);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v22,
          0LL);
        Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::~ComPtr<Windows::UI::Notifications::IToastNotification>(&ppv);
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v22);
        wil::details::ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___::_ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___(v19);
      }
    }
LABEL_21:
    v9 = -2147467259;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x209,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v8,
    bIgnoreCase);
LABEL_22:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  return v9;
}
