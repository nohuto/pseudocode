/*
 * XREFs of _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180110E38
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A3E10 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18008E0C0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008E150 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180099030 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925___ @ 0x180110B6C (LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925___.c)
 *     ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x180110C0C (--$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEA.c)
 *     ??$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0AEA_N@Z @ 0x180110D24 (--$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA-AV01@AEAPEBG0AEA_N@Z.c)
 *     ??$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z @ 0x180110D8C (--$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z.c)
 *     ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x180110E0C (--1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z @ 0x180111574 (-ClearPromptCountForApp@@YAJPEBG0@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x180111E10 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1801120A8 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x18011219C (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180112BEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefa.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801A4304 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A6880 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     SetDefaultAssociation @ 0x1804FC600 (SetDefaultAssociation.c)
 */

__int64 __fastcall lambda_c81ee4b9f84b0131670e811e4709a68d_::operator()(__int64 a1)
{
  enum ASSOCIATIONTYPE v2; // r9d
  int PublisherFromCurrentProcess; // ebx
  __int64 v4; // rdx
  bool v5; // zf
  LPCWCH *v6; // rax
  bool v7; // al
  const unsigned __int16 **v8; // r8
  const unsigned __int16 **v9; // rdx
  bool v10; // r14
  __int64 v11; // r9
  __int64 v12; // r8
  _WORD *v13; // rcx
  enum ASSOCIATIONTYPE v14; // ebx
  unsigned __int16 **v15; // rax
  int v16; // eax
  unsigned __int16 **v17; // rax
  const unsigned __int16 *v18; // rbx
  unsigned __int16 **v19; // rax
  unsigned __int16 **v20; // rax
  unsigned __int16 *v21; // rdx
  int v22; // eax
  _WORD *v23; // rcx
  enum ASSOCIATIONTYPE v24; // ebx
  unsigned __int16 **v25; // rax
  int CurrentDefault; // eax
  unsigned __int16 **v27; // rax
  const unsigned __int16 *v28; // rbx
  unsigned __int16 **v29; // rax
  unsigned __int16 **v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  LPCWSTR *v34; // rdx
  LPCWSTR *v35; // rcx
  bool v36[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH v37; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR v38; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v39; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH v40; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCWCH v42; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH v44[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v45[320]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v2 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v2 - 2) > 1 )
  {
    v5 = (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24776087>::__private_IsEnabled() == 0;
    v6 = *(LPCWCH **)(a1 + 16);
    if ( v5 )
    {
      LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925_(
        (__int64)v36,
        (size_t *)L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
        **(_QWORD **)(a1 + 24),
        *v6);
      v42 = 0LL;
      v23 = **(_WORD ***)(a1 + 24);
      v24 = !v23 || *v23 != 46;
      v25 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v42);
      CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                         *(CApplicationAssociationRegistration **)a1,
                         **(const unsigned __int16 ***)(a1 + 24),
                         v24,
                         AL_EFFECTIVE,
                         v25);
      PublisherFromCurrentProcess = CurrentDefault;
      if ( CurrentDefault >= 0 )
      {
        LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925_(
          (__int64)v36,
          (size_t *)L"SetAppAsDefault-Info: PrevProgId=%ls",
          v42);
        lpString1 = 0LL;
        v27 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpString1);
        PublisherFromCurrentProcess = GetPublisherFromCurrentProcess(v27);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          lpString2 = 0LL;
          v28 = v42;
          v29 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpString2);
          PublisherFromCurrentProcess = GetPublisherFromProgId(v28, v29);
          if ( PublisherFromCurrentProcess >= 0 )
          {
            v44[0] = 0LL;
            v30 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v44);
            PublisherFromCurrentProcess = GetPublisherFromProgId(**(const unsigned __int16 ***)(a1 + 16), v30);
            if ( PublisherFromCurrentProcess >= 0 )
            {
              LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925_(
                (__int64)v36,
                (size_t *)L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
                lpString1,
                lpString2,
                v44[0]);
              if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2
                && CompareStringOrdinal(lpString2, -1, v44[0], -1, 1) == 2 )
              {
                v31 = SetDefaultAssociation(**(unsigned __int16 ***)(a1 + 24), **(_QWORD **)(a1 + 16));
                PublisherFromCurrentProcess = v31;
                if ( v31 >= 0 )
                {
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v44);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
                  goto LABEL_43;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x31A,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
                  (const char *)(unsigned int)v31);
              }
              else
              {
                v34 = *(LPCWSTR **)(a1 + 16);
                v35 = *(LPCWSTR **)(a1 + 24);
                v40 = v44[0];
                v39 = lpString2;
                v38 = lpString1;
                v37 = v42;
                DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
                  v35,
                  v34,
                  &v37,
                  &v38,
                  &v39,
                  &v40);
                PublisherFromCurrentProcess = -2147024891;
              }
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v44);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x300,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
          (const char *)(unsigned int)CurrentDefault);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
      return (unsigned int)PublisherFromCurrentProcess;
    }
    v7 = IsProgIdWin32Edge(*v6);
    v8 = *(const unsigned __int16 ***)(a1 + 24);
    v9 = *(const unsigned __int16 ***)(a1 + 16);
    v10 = v7;
    v36[0] = v7;
    DefaultAssocTelemetry::SetAppAsDefault::Start<unsigned short const * &,unsigned short const * &,bool &>(
      (DefaultAssocTelemetry::SetAppAsDefault *)v45,
      v9,
      v8,
      v36);
    v11 = **(_QWORD **)(a1 + 16);
    v12 = **(_QWORD **)(a1 + 24);
    if ( v10 )
    {
      LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925_(
        (__int64)v36,
        (size_t *)L"SetAppAsDefault-Info: Setting default Association=%ls, ProgId=%ls",
        v12,
        v11);
LABEL_20:
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v45);
      v22 = SetDefaultAssociation(**(unsigned __int16 ***)(a1 + 24), **(_QWORD **)(a1 + 16));
      PublisherFromCurrentProcess = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F9,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
          (const char *)(unsigned int)v22);
LABEL_28:
        DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v45);
        return (unsigned int)PublisherFromCurrentProcess;
      }
      DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v45);
LABEL_43:
      PublisherFromCurrentProcess = ClearPromptCountForApp(
                                      **(const unsigned __int16 ***)(a1 + 24),
                                      **(const unsigned __int16 ***)(a1 + 16));
      if ( PublisherFromCurrentProcess < 0 )
      {
        v4 = 797LL;
        goto LABEL_4;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
        McTemplateU0z(v32, (__int64)&AppDefaults_Info, L"SetAppAsDefault Completed Successfully");
      return 0LL;
    }
    LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925_(
      (__int64)v36,
      (size_t *)L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
      v12,
      v11);
    v44[0] = 0LL;
    v13 = **(_WORD ***)(a1 + 24);
    v14 = !v13 || *v13 != 46;
    v15 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v44);
    v16 = CApplicationAssociationRegistration::QueryCurrentDefault(
            *(CApplicationAssociationRegistration **)a1,
            **(const unsigned __int16 ***)(a1 + 24),
            v14,
            AL_EFFECTIVE,
            v15);
    PublisherFromCurrentProcess = v16;
    if ( v16 >= 0 )
    {
      LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925_(
        (__int64)v36,
        (size_t *)L"SetAppAsDefault-Info: PrevProgId=%ls",
        v44[0]);
      lpString1 = 0LL;
      v17 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpString1);
      PublisherFromCurrentProcess = GetPublisherFromCurrentProcess(v17);
      if ( PublisherFromCurrentProcess >= 0 )
      {
        lpString2 = 0LL;
        v18 = v44[0];
        v19 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpString2);
        PublisherFromCurrentProcess = GetPublisherFromProgId(v18, v19);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          v42 = 0LL;
          v20 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v42);
          PublisherFromCurrentProcess = GetPublisherFromProgId(**(const unsigned __int16 ***)(a1 + 16), v20);
          if ( PublisherFromCurrentProcess >= 0 )
          {
            LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925_(
              (__int64)v36,
              (size_t *)L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
              lpString1,
              lpString2,
              v42);
            if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2
              && CompareStringOrdinal(lpString2, -1, v42, -1, 1) == 2 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v44);
              goto LABEL_20;
            }
            v37 = v42;
            v38 = lpString2;
            v39 = lpString1;
            v40 = v44[0];
            DefaultAssocTelemetry::SetAppAsDefault::StopWithResult<unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
              (DefaultAssocTelemetry::SetAppAsDefault *)v45,
              v21,
              &v40,
              &v39,
              (unsigned __int16 *)&v38,
              &v37);
            PublisherFromCurrentProcess = -2147024891;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DD,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)v16);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v44);
    goto LABEL_28;
  }
  PublisherFromCurrentProcess = CApplicationAssociationRegistration::_SetAppAsDefault(
                                  (CApplicationAssociationRegistration *)a1,
                                  **(const unsigned __int16 ***)(a1 + 16),
                                  **(const unsigned __int16 ***)(a1 + 24),
                                  v2);
  if ( PublisherFromCurrentProcess >= 0 )
    return 0LL;
  v4 = 709LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)PublisherFromCurrentProcess);
  return (unsigned int)PublisherFromCurrentProcess;
}
