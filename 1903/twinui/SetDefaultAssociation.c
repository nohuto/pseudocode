/*
 * XREFs of SetDefaultAssociation @ 0x180400A18
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18011E35C (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180400F3C (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803FF150 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x1803FF238 (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803FF72C (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1803FFE94 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1804000E4 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180400240 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     GenerateUserAssocChangeNotification @ 0x1804008E4 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x180401154 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociation(
        const wchar_t *extOrUriScheme,
        wchar_t *progId,
        __int32 makeDefaultFlags,
        AHTYPE type)
{
  bool v4; // al
  LPCWCH *v5; // rsi
  unsigned int v6; // ebx
  char v7; // r12
  int Instance; // ebx
  HRESULT v12; // eax
  IApplicationAssociationRegistrationInternal *ptr; // rbx
  HRESULT v14; // eax
  UASET v15; // ecx
  IApplicationAssociationRegistration *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  IApplicationAssociationRegistration *v19; // rbx
  HRESULT v20; // eax
  unsigned int v21; // edx
  HRESULT v22; // eax
  UASET v23; // ecx
  unsigned int v24; // edx
  IApplicationAssociationRegistration *v25; // rbx
  HRESULT v26; // eax
  unsigned int v27; // edx
  HRESULT v28; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > prevProgId; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration> appAssocRegistration; // [rsp+38h] [rbp-C8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > httpsProgId; // [rsp+40h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > httpProgId; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> appAssocInternal; // [rsp+50h] [rbp-B0h] BYREF
  DefaultAssocTelemetry::ChangeDefaultBrowser activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v4 = 0;
  v5 = c_rgszBrowserExts;
  v6 = 0;
  v7 = type;
  do
  {
    if ( v6 >= 2 )
      break;
    v4 = CompareStringOrdinal(extOrUriScheme, -1, *v5, -1, 1) == 2;
    ++v6;
    ++v5;
  }
  while ( !v4 );
  if ( !v4 || (v7 & 0x40) == 0 )
  {
    v28 = UserAssocSet((UASET)extOrUriScheme, extOrUriScheme, progId, (ASSOC_MAKE_DEFAULT_FLAGS)makeDefaultFlags);
    Instance = v28;
    if ( v28 >= 0 )
      goto LABEL_50;
    if ( v28 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xFFu, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v28);
LABEL_49:
    if ( Instance < 0 )
      return (unsigned int)Instance;
LABEL_50:
    GenerateUserAssocChangeNotification(extOrUriScheme);
    return (unsigned int)Instance;
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    (const char *)progId,
    makeDefaultFlags);
  activity.__vftable = (DefaultAssocTelemetry::ChangeDefaultBrowser_vtbl *)DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity(&activity);
  appAssocRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appAssocRegistration);
  Instance = CoCreateInstance(
               &CLSID_ApplicationAssociationRegistration,
               0LL,
               3u,
               &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
               (LPVOID *)&appAssocRegistration.ptr_);
  if ( Instance < 0 )
  {
LABEL_45:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(&activity);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appAssocRegistration);
    DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser(&activity);
    goto LABEL_49;
  }
  appAssocInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appAssocInternal);
  v12 = appAssocRegistration.ptr_->QueryInterface(
          appAssocRegistration.ptr_,
          &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
          (void **)&appAssocInternal);
  Instance = v12;
  if ( v12 >= 0 )
  {
    httpProgId.m_ptr = 0LL;
    httpsProgId.m_ptr = 0LL;
    ptr = appAssocInternal.ptr_;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &httpsProgId,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &httpProgId,
      0LL);
    v14 = ptr->TryGetHttpRelatedProgIds(ptr, extOrUriScheme, progId, &httpProgId.m_ptr, &httpsProgId.m_ptr);
    Instance = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD1u,
        "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v14);
      if ( httpsProgId.m_ptr )
        CoTaskMemFree(httpsProgId.m_ptr);
      if ( httpProgId.m_ptr )
        CoTaskMemFree(httpProgId.m_ptr);
      goto LABEL_14;
    }
    prevProgId.m_ptr = 0LL;
    if ( httpProgId.m_ptr && httpsProgId.m_ptr )
    {
      if ( (makeDefaultFlags & 1) != 0 )
      {
        v16 = appAssocRegistration.ptr_;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &prevProgId,
          0LL);
        v17 = v16->QueryCurrentDefault(v16, L"http", AT_FILEEXTENSION, AL_EFFECTIVE, &prevProgId.m_ptr);
        if ( v17 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            &activity,
            v18,
            L"http",
            prevProgId.m_ptr,
            httpProgId.m_ptr);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xDAu,
            "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v17);
        v19 = appAssocRegistration.ptr_;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &prevProgId,
          0LL);
        v20 = v19->QueryCurrentDefault(v19, L"https", AT_FILEEXTENSION, AL_EFFECTIVE, &prevProgId.m_ptr);
        if ( v20 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            &activity,
            v21,
            L"https",
            prevProgId.m_ptr,
            httpsProgId.m_ptr);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xDFu,
            "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v20);
      }
      v22 = UserAssocSet(v15, L"http", httpProgId.m_ptr, (ASSOC_MAKE_DEFAULT_FLAGS)makeDefaultFlags);
      v23 = v22 + 0x80000000;
      if ( (int)(v22 + 0x80000000) >= 0 && v22 != -2147024891 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xE6u,
          "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          v22);
      Instance = UserAssocSet(v23, L"https", httpsProgId.m_ptr, (ASSOC_MAKE_DEFAULT_FLAGS)makeDefaultFlags);
      if ( ((Instance + 0x80000000) & 0x80000000) != 0 || Instance == -2147024891 )
        goto LABEL_38;
      v24 = 233;
    }
    else
    {
      if ( (makeDefaultFlags & 1) != 0 )
      {
        v25 = appAssocRegistration.ptr_;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &prevProgId,
          0LL);
        v26 = v25->QueryCurrentDefault(v25, extOrUriScheme, AT_FILEEXTENSION, AL_EFFECTIVE, &prevProgId.m_ptr);
        if ( v26 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            &activity,
            v27,
            extOrUriScheme,
            prevProgId.m_ptr,
            progId);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xEFu,
            "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v26);
      }
      Instance = UserAssocSet(v15, extOrUriScheme, progId, (ASSOC_MAKE_DEFAULT_FLAGS)makeDefaultFlags);
      if ( (int)(Instance + 0x80000000) < 0 || Instance == -2147024891 )
        goto LABEL_38;
      v24 = 245;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v24,
      "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      Instance);
LABEL_38:
    if ( prevProgId.m_ptr )
      CoTaskMemFree(prevProgId.m_ptr);
    if ( httpsProgId.m_ptr )
      CoTaskMemFree(httpsProgId.m_ptr);
    if ( httpProgId.m_ptr )
      CoTaskMemFree(httpProgId.m_ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appAssocInternal);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xCDu, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v12);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appAssocInternal);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appAssocRegistration);
  DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser(&activity);
  return (unsigned int)Instance;
}
