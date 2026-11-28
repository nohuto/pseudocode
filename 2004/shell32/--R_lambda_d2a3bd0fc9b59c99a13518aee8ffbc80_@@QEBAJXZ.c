/*
 * XREFs of ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18028ECA0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18001523C (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180074D60 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180090C00 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0AEA_N@Z @ 0x180123800 (--$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA-AV01@AEAPEBG0AEA_N@Z.c)
 *     ??$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z @ 0x1801238CC (--$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z.c)
 *     ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x180123940 (--1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?IsProgIdUWPEdge@@YA_NPEBG@Z @ 0x180124434 (-IsProgIdUWPEdge@@YA_NPEBG@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x1801244A0 (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180124F04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAs.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026070C (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@PEBGZZ @ 0x18028BF44 (--$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c.c)
 *     ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x18028BFE8 (--$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEA.c)
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z @ 0x18028CFF0 (-ClearPromptCountForApp@@YAJPEBG0@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x18028DE6C (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18028E134 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802910F4 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     SetDefaultAssociation @ 0x1805262B0 (SetDefaultAssociation.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall _lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_::operator()(__int64 a1)
{
  enum ASSOCIATIONTYPE v2; // r9d
  int PublisherFromCurrentProcess; // ebx
  __int64 v4; // rdx
  bool v5; // cl
  LPCWCH *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  CApplicationAssociationRegistration *v9; // rbx
  BOOL v10; // eax
  unsigned __int16 *v11; // rcx
  int v12; // eax
  const WCHAR *v13; // rdi
  const WCHAR *v14; // rbx
  const WCHAR *v15; // rsi
  unsigned __int16 *v16; // rdx
  int v17; // eax
  CApplicationAssociationRegistration *v18; // rbx
  BOOL v19; // eax
  unsigned __int16 *v20; // rcx
  int CurrentDefault; // eax
  const unsigned __int16 *v22; // rdi
  const unsigned __int16 *v23; // rbx
  const WCHAR *v24; // rsi
  int v25; // eax
  __int64 v26; // rcx
  LPCWCH v28; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v29; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v30; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v31; // [rsp+48h] [rbp-B8h] BYREF
  bool v32[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH v35; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v38[320]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v2 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v2 - 2) > 1 )
  {
    v5 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502>::GetImpl'::`2'::impl) != 0;
    v6 = *(LPCWCH **)(a1 + 16);
    if ( !v5 )
    {
      LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
        v32,
        L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
        **(_QWORD **)(a1 + 24),
        *v6);
      v33 = 0LL;
      v18 = *(CApplicationAssociationRegistration **)a1;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v33,
        0LL);
      v19 = IsFileExtension(**(const unsigned __int16 ***)(a1 + 24));
      CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                         v18,
                         v20,
                         (enum ASSOCIATIONTYPE)!v19,
                         AL_EFFECTIVE,
                         (unsigned __int16 **)&v33);
      PublisherFromCurrentProcess = CurrentDefault;
      if ( CurrentDefault >= 0 )
      {
        LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
          v32,
          L"SetAppAsDefault-Info: PrevProgId=%ls",
          v33);
        v35 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v35,
          0LL);
        PublisherFromCurrentProcess = GetPublisherFromCurrentProcess((unsigned __int16 **)&v35);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          lpString2 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&lpString2,
            0LL);
          PublisherFromCurrentProcess = GetPublisherFromProgId(v33, (unsigned __int16 **)&lpString2);
          if ( PublisherFromCurrentProcess >= 0 )
          {
            lpString1 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&lpString1,
              0LL);
            PublisherFromCurrentProcess = GetPublisherFromProgId(
                                            **(const unsigned __int16 ***)(a1 + 16),
                                            (unsigned __int16 **)&lpString1);
            if ( PublisherFromCurrentProcess >= 0 )
            {
              v22 = lpString1;
              v23 = lpString2;
              v24 = v35;
              LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
                v32,
                L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
                v35,
                lpString2,
                lpString1);
              if ( CompareStringOrdinal(v24, -1, v23, -1, 1) == 2 && CompareStringOrdinal(v23, -1, v22, -1, 1) == 2 )
              {
                v34 = 0;
                if ( (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v34) >= 0 && v34 )
                  IsProgIdUWPEdge(v33);
                v25 = SetDefaultAssociation(**(unsigned __int16 ***)(a1 + 24), **(_QWORD **)(a1 + 16));
                PublisherFromCurrentProcess = v25;
                if ( v25 >= 0 )
                {
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v35);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
                  goto LABEL_41;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x324,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
                  (const char *)(unsigned int)v25);
              }
              else
              {
                v31 = v22;
                v30 = v23;
                v29 = v24;
                v28 = v33;
                DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
                  *(_QWORD *)(a1 + 24),
                  *(_QWORD *)(a1 + 16),
                  (unsigned int)&v28,
                  (unsigned int)&v29,
                  (__int64)&v30,
                  (__int64)&v31);
                PublisherFromCurrentProcess = -2147024891;
              }
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v35);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x305,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          (const char *)(unsigned int)CurrentDefault);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
      return (unsigned int)PublisherFromCurrentProcess;
    }
    v32[0] = IsProgIdWin32Edge(*v6);
    DefaultAssocTelemetry::SetAppAsDefault::Start<unsigned short const * &,unsigned short const * &,bool &>(
      (DefaultAssocTelemetry::SetAppAsDefault *)v38,
      *(const unsigned __int16 ***)(a1 + 16),
      *(const unsigned __int16 ***)(a1 + 24),
      v32);
    v7 = **(_QWORD **)(a1 + 16);
    v8 = **(_QWORD **)(a1 + 24);
    if ( v32[0] )
    {
      LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
        v32,
        L"SetAppAsDefault-Info: Setting default Association=%ls, ProgId=%ls",
        v8,
        v7);
LABEL_19:
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v38);
      v17 = SetDefaultAssociation(**(unsigned __int16 ***)(a1 + 24), **(_QWORD **)(a1 + 16));
      PublisherFromCurrentProcess = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FE,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          (const char *)(unsigned int)v17);
LABEL_27:
        DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v38);
        return (unsigned int)PublisherFromCurrentProcess;
      }
      DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v38);
LABEL_41:
      PublisherFromCurrentProcess = ClearPromptCountForApp(
                                      **(const unsigned __int16 ***)(a1 + 24),
                                      **(const unsigned __int16 ***)(a1 + 16));
      if ( PublisherFromCurrentProcess < 0 )
      {
        v4 = 807LL;
        goto LABEL_4;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
        McTemplateU0z_EtwEventWriteTransfer(
          v26,
          (__int64)&AppDefaults_Info,
          (__int64)L"SetAppAsDefault Completed Successfully");
      return 0LL;
    }
    LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
      v32,
      L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
      v8,
      v7);
    v33 = 0LL;
    v9 = *(CApplicationAssociationRegistration **)a1;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v33,
      0LL);
    v10 = IsFileExtension(**(const unsigned __int16 ***)(a1 + 24));
    v12 = CApplicationAssociationRegistration::QueryCurrentDefault(
            v9,
            v11,
            (enum ASSOCIATIONTYPE)!v10,
            AL_EFFECTIVE,
            (unsigned __int16 **)&v33);
    PublisherFromCurrentProcess = v12;
    if ( v12 >= 0 )
    {
      LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(v32, L"SetAppAsDefault-Info: PrevProgId=%ls", v33);
      lpString1 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpString1,
        0LL);
      PublisherFromCurrentProcess = GetPublisherFromCurrentProcess((unsigned __int16 **)&lpString1);
      if ( PublisherFromCurrentProcess >= 0 )
      {
        lpString2 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpString2,
          0LL);
        PublisherFromCurrentProcess = GetPublisherFromProgId(v33, (unsigned __int16 **)&lpString2);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          v35 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v35,
            0LL);
          PublisherFromCurrentProcess = GetPublisherFromProgId(
                                          **(const unsigned __int16 ***)(a1 + 16),
                                          (unsigned __int16 **)&v35);
          if ( PublisherFromCurrentProcess >= 0 )
          {
            v13 = v35;
            v14 = lpString2;
            v15 = lpString1;
            LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
              v32,
              L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
              lpString1,
              lpString2,
              v35);
            if ( CompareStringOrdinal(v15, -1, v14, -1, 1) == 2 && CompareStringOrdinal(v14, -1, v13, -1, 1) == 2 )
            {
              v34 = 0;
              if ( (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v34) >= 0 && v34 )
                IsProgIdUWPEdge(v33);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v35);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
              goto LABEL_19;
            }
            v28 = v13;
            v29 = v14;
            v30 = v15;
            v31 = v33;
            DefaultAssocTelemetry::SetAppAsDefault::StopWithResult<unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
              (DefaultAssocTelemetry::SetAppAsDefault *)v38,
              v16,
              &v31,
              &v30,
              (unsigned __int16 *)&v29,
              &v28);
            PublisherFromCurrentProcess = -2147024891;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v35);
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
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v12);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
    goto LABEL_27;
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
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)PublisherFromCurrentProcess);
  return (unsigned int)PublisherFromCurrentProcess;
}
