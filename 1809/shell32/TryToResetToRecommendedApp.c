/*
 * XREFs of TryToResetToRecommendedApp @ 0x18002B118
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18003358C (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18005AA20 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18005CFC0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800B68A0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x18002DABC (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ??0NULLABLESTRING@@QEAA@XZ @ 0x180030180 (--0NULLABLESTRING@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x1800554E0 (SHGetUserSid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1800D6308 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6480 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     McTemplateU0zz @ 0x1800E7240 (McTemplateU0zz.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800FEB9C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x18010128C (GenerateUserAssocChangeNotification.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180102540 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x180102FCC (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180117F90 (--1-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@.c)
 *     wil::details::ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___::_ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___ @ 0x18011C3FC (wil--details--ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___--_ScopeExitFn__lambda_0c18.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801A03BC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801A049C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1804FA638 (-IsLocalSystem@@YA_NPEBG@Z.c)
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
  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)&v21);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v21);
  v8 = SHGetUserSid(v7, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !IsLocalSystem(v21) && byte_18067837C )
    {
      v10 = (const QITAB *)&off_18057F7F0;
      while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v10->piid, -1, 1) != 2 )
      {
        v10 = (const QITAB *)((char *)v10 + 8);
        if ( v10 == &stru_18057FA30 )
          goto LABEL_21;
      }
      if ( _InterlockedExchange(&dword_18067B088, 1) != 1 )
      {
        v19[1] = 1;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v22);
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
                &GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb,
                &ppv);
        v9 = v11;
        if ( v11 < 0 )
        {
          v12 = 563LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)(unsigned int)v11,
            bIgnoreCasea);
          Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>::~ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>(&ppv);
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
          byte_18067837C = 0;
          v12 = 575LL;
          goto LABEL_14;
        }
        GenerateUserAssocChangeNotification((unsigned __int16 *)lpString1a);
        v13 = PostAppResetToast(lpString1a, a2, *a3);
        v14 = v13 + 0x80000000;
        if ( (int)v14 >= 0 && v13 != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x245,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)v13,
            bIgnoreCasea);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
          McTemplateU0zz(v14, &AppDefaults_ResetToRecommended, *a3, lpString1a);
        DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short * &>(
          v22,
          &lpString1a,
          a3);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v22, 0LL);
        Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>::~ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>(&ppv);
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
    (void *)0x211,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v8,
    bIgnoreCase);
LABEL_22:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v21);
  return v9;
}
