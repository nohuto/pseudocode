/*
 * XREFs of _lambda_dda54c303c3c9d4acba1d6b975a8d595_::operator() @ 0x180118094
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A27F0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800300CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800386F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?SetStopResult@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x180060B0C (-SetStopResult@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180102540 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x180117E40 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d___ @ 0x180117E84 (LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d___.c)
 *     ??$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0AEA_N@Z @ 0x180117F24 (--$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA-AV01@AEAPEBG0AEA_N@Z.c)
 *     ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x180117F9C (--1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z @ 0x18011851C (-ClearPromptCountForApp@@YAJPEBG0@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x180118C60 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180118EF8 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x180118FEC (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18011947C (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A4860 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     SHCreateAssocHandler @ 0x180257C60 (SHCreateAssocHandler.c)
 */

__int64 __fastcall lambda_dda54c303c3c9d4acba1d6b975a8d595_::operator()(__int64 a1)
{
  enum ASSOCIATIONTYPE v2; // r9d
  int v3; // eax
  int PublisherFromCurrentProcess; // ebx
  bool v5; // al
  const unsigned __int16 **v6; // r8
  const unsigned __int16 **v7; // rdx
  bool v8; // si
  __int64 v9; // r9
  __int64 v10; // r8
  _QWORD *v11; // rax
  enum ASSOCIATIONTYPE v12; // ebx
  unsigned __int16 **v13; // rax
  int CurrentDefault; // eax
  unsigned __int16 **v15; // rax
  unsigned __int16 *v16; // rbx
  unsigned __int16 **v17; // rax
  unsigned __int16 **v18; // rax
  __int64 v19; // rdx
  RTL_SRWLOCK *v20; // r8
  BOOL v21; // esi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  const unsigned __int16 *v27; // rbx
  const unsigned __int16 *v28; // rdi
  const unsigned __int16 *v29; // rsi
  unsigned __int16 *v30; // r14
  bool v31[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v32; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v34; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v37[320]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v2 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v2 - 2) > 1 )
  {
    v5 = IsProgIdWin32Edge(**(LPCWCH **)(a1 + 16));
    v6 = *(const unsigned __int16 ***)(a1 + 24);
    v7 = *(const unsigned __int16 ***)(a1 + 16);
    v8 = v5;
    v31[0] = v5;
    DefaultAssocTelemetry::SetAppAsDefault::Start<unsigned short const * &,unsigned short const * &,bool &>(
      (DefaultAssocTelemetry::SetAppAsDefault *)v37,
      v7,
      v6,
      v31);
    v9 = **(_QWORD **)(a1 + 16);
    v10 = **(_QWORD **)(a1 + 24);
    if ( v8 )
    {
      LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d_(
        (__int64)v31,
        (size_t *)L"SetAppAsDefault-Info: Setting default Association=%ls, ProgId=%ls",
        v10,
        v9);
LABEL_17:
      v32 = 0LL;
      v21 = v8;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      v22 = SHCreateAssocHandler(2LL, **(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16), &v32);
      PublisherFromCurrentProcess = v22;
      if ( v22 >= 0 )
      {
        v36 = 0LL;
        v23 = Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(&v32, &v36);
        PublisherFromCurrentProcess = v23;
        if ( v23 >= 0 )
        {
          v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 24LL))(v36, (unsigned int)(v21 + 5));
          PublisherFromCurrentProcess = v23;
          if ( v23 >= 0 )
          {
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64)v37,
              0);
            v23 = ClearPromptCountForApp(
                    **(const unsigned __int16 ***)(a1 + 24),
                    **(const unsigned __int16 ***)(a1 + 16));
            PublisherFromCurrentProcess = v23;
            if ( v23 >= 0 )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                McTemplateU0z(v25, (__int64)&AppDefaults_Info, L"SetAppAsDefault Completed Successfully");
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
              DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v37);
              return 0LL;
            }
            v24 = 766LL;
          }
          else
          {
            v24 = 762LL;
          }
        }
        else
        {
          v24 = 761LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          758LL,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
          (const char *)(unsigned int)v22);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
LABEL_36:
      DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v37);
      return (unsigned int)PublisherFromCurrentProcess;
    }
    LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d_(
      (__int64)v31,
      (size_t *)L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
      v10,
      v9);
    v11 = *(_QWORD **)(a1 + 24);
    v32 = 0LL;
    if ( !*v11 || (v12 = AT_FILEEXTENSION, *(_WORD *)*v11 != 46) )
      v12 = AT_URLPROTOCOL;
    v13 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v32);
    CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                       *(CApplicationAssociationRegistration **)a1,
                       **(const unsigned __int16 ***)(a1 + 24),
                       v12,
                       AL_EFFECTIVE,
                       v13);
    PublisherFromCurrentProcess = CurrentDefault;
    if ( CurrentDefault >= 0 )
    {
      LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d_(
        (__int64)v31,
        (size_t *)L"SetAppAsDefault-Info: PrevProgId=%ls",
        v32);
      lpString1 = 0LL;
      v15 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpString1);
      PublisherFromCurrentProcess = GetPublisherFromCurrentProcess(v15);
      if ( PublisherFromCurrentProcess >= 0 )
      {
        v16 = v32;
        lpString2 = 0LL;
        v17 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpString2);
        PublisherFromCurrentProcess = GetPublisherFromProgId(v16, v17);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          v34 = 0LL;
          v18 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v34);
          PublisherFromCurrentProcess = GetPublisherFromProgId(**(const unsigned __int16 ***)(a1 + 16), v18);
          if ( PublisherFromCurrentProcess >= 0 )
          {
            LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d_(
              (__int64)v31,
              (size_t *)L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
              lpString1,
              lpString2,
              v34);
            if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2
              && CompareStringOrdinal(lpString2, -1, v34, -1, 1) == 2 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v34);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
              goto LABEL_17;
            }
            v27 = v34;
            v28 = lpString2;
            v29 = lpString1;
            v30 = v32;
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
              (__int64)v37,
              v19,
              v20);
            DefaultAssocTelemetry::SetAppAsDefault::Stop(
              (DefaultAssocTelemetry::SetAppAsDefault *)v37,
              v30,
              v29,
              v28,
              v27);
            PublisherFromCurrentProcess = -2147024891;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v34);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        729LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)CurrentDefault);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
    goto LABEL_36;
  }
  v3 = CApplicationAssociationRegistration::_SetAppAsDefault(
         (CApplicationAssociationRegistration *)a1,
         **(const unsigned __int16 ***)(a1 + 16),
         **(const unsigned __int16 ***)(a1 + 24),
         v2);
  PublisherFromCurrentProcess = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    707LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)PublisherFromCurrentProcess;
}
