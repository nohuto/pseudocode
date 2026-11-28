/*
 * XREFs of _lambda_6634e47208a2e88365a4b983b18055a1_::operator() @ 0x1800E77F4
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18015F240 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18005B280 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094EF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da___ @ 0x1800E7398 (LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da___.c)
 *     ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x1800E7434 (--$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEA.c)
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z @ 0x1800E7BD0 (-ClearPromptCountForApp@@YAJPEBG0@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x1800E82F4 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800E8578 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18014E800 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015CB98 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x180161030 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     SHCreateAssocHandler @ 0x180211F80 (SHCreateAssocHandler.c)
 */

__int64 __fastcall lambda_6634e47208a2e88365a4b983b18055a1_::operator()(__int64 a1)
{
  enum ASSOCIATIONTYPE v2; // r9d
  const unsigned __int16 *v3; // r8
  int v4; // eax
  int PublisherFromCurrentProcess; // ebx
  _WORD *v6; // rcx
  enum ASSOCIATIONTYPE v7; // ebx
  unsigned __int16 **v8; // rax
  int CurrentDefault; // eax
  unsigned __int16 **v10; // rax
  unsigned __int16 *v11; // rbx
  unsigned __int16 **v12; // rax
  unsigned __int16 **v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  const unsigned __int16 **v19; // rdx
  const unsigned __int16 **v20; // rcx
  _BYTE v21[8]; // [rsp+30h] [rbp-9h] BYREF
  DefaultAssocTelemetry *v22; // [rsp+38h] [rbp-1h] BYREF
  LPCWCH v23; // [rsp+40h] [rbp+7h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp+Fh] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp+17h] BYREF
  LPCWCH v26; // [rsp+58h] [rbp+1Fh] BYREF
  LPCWCH v27; // [rsp+60h] [rbp+27h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp+2Fh] BYREF
  unsigned __int16 *v29; // [rsp+70h] [rbp+37h] BYREF
  __int64 v30; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = **(_DWORD **)(a1 + 8);
  v3 = **(const unsigned __int16 ***)(a1 + 24);
  if ( (unsigned int)(v2 - 2) > 1 )
  {
    LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da_(
      (__int64)v21,
      (size_t *)L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
      v3,
      **(_QWORD **)(a1 + 16));
    v29 = 0LL;
    v6 = **(_WORD ***)(a1 + 24);
    v7 = !v6 || *v6 != 46;
    v8 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v29);
    CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                       *(CApplicationAssociationRegistration **)a1,
                       **(const unsigned __int16 ***)(a1 + 24),
                       v7,
                       AL_EFFECTIVE,
                       v8);
    PublisherFromCurrentProcess = CurrentDefault;
    if ( CurrentDefault >= 0 )
    {
      LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da_(
        (__int64)v21,
        (size_t *)L"SetAppAsDefault-Info: PrevProgId=%ls",
        v29);
      lpString1 = 0LL;
      v10 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpString1);
      PublisherFromCurrentProcess = GetPublisherFromCurrentProcess(v10);
      if ( PublisherFromCurrentProcess >= 0 )
      {
        lpString2 = 0LL;
        v11 = v29;
        v12 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpString2);
        PublisherFromCurrentProcess = GetPublisherFromProgId(v11, v12);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          v27 = 0LL;
          v13 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v27);
          PublisherFromCurrentProcess = GetPublisherFromProgId(**(const unsigned __int16 ***)(a1 + 16), v13);
          if ( PublisherFromCurrentProcess >= 0 )
          {
            LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da_(
              (__int64)v21,
              (size_t *)L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
              lpString1,
              lpString2,
              v27);
            if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2
              && CompareStringOrdinal(lpString2, -1, v27, -1, 1) == 2 )
            {
              v26 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
              v14 = SHCreateAssocHandler(2LL, **(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16), &v26);
              PublisherFromCurrentProcess = v14;
              if ( v14 >= 0 )
              {
                v30 = 0LL;
                v15 = Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(&v26, &v30);
                PublisherFromCurrentProcess = v15;
                if ( v15 >= 0 )
                {
                  v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 24LL))(v30, 5LL);
                  PublisherFromCurrentProcess = v15;
                  if ( v15 >= 0 )
                  {
                    v15 = ClearPromptCountForApp(
                            **(const unsigned __int16 ***)(a1 + 24),
                            **(const unsigned __int16 ***)(a1 + 16));
                    PublisherFromCurrentProcess = v15;
                    if ( v15 >= 0 )
                    {
                      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                        McTemplateU0z(v17, (__int64)&AppDefaults_Info, L"SetAppAsDefault Completed Successfully");
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
                      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
                      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
                      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
                      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v29);
                      return 0LL;
                    }
                    v16 = 750LL;
                  }
                  else
                  {
                    v16 = 748LL;
                  }
                }
                else
                {
                  v16 = 747LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v16,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
                  (const char *)(unsigned int)v15);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2E8,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
                  (const char *)(unsigned int)v14);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
            }
            else
            {
              v19 = *(const unsigned __int16 ***)(a1 + 16);
              v20 = *(const unsigned __int16 ***)(a1 + 24);
              v26 = v27;
              v22 = (DefaultAssocTelemetry *)lpString2;
              v23 = lpString1;
              v24 = v29;
              DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
                v20,
                v19,
                (const unsigned __int16 **)&v24,
                &v23,
                &v22,
                &v26);
              PublisherFromCurrentProcess = -2147024891;
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CD,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)CurrentDefault);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v29);
    return (unsigned int)PublisherFromCurrentProcess;
  }
  v4 = CApplicationAssociationRegistration::_SetAppAsDefault(
         (CApplicationAssociationRegistration *)a1,
         **(const unsigned __int16 ***)(a1 + 16),
         v3,
         v2);
  PublisherFromCurrentProcess = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C1,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)PublisherFromCurrentProcess;
}
