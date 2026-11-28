/*
 * XREFs of _lambda_21a88811b4c2e59e8bc62820bd7795f9_::operator() @ 0x1803F4794
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___::Run @ 0x1803F5500 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C7D48 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIWpnToastFeedback@@@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWpnToastFeedback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F4418 (--$As@UIWpnToastFeedback@@@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803F4ED8 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803F54A8 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803F5950 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_21a88811b4c2e59e8bc62820bd7795f9_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  HRESULT DWORD; // eax
  TabletModeToast *hstr_low; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edi
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> *ptr; // rbx
  HRESULT v12; // eax
  unsigned __int64 v13; // rbx
  int Instance; // eax
  Windows::Data::Xml::Dom::IXmlDocument *v15; // rdi
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned int v18; // edx
  Windows::Data::Xml::Dom::IXmlNodeSerializer *v19; // rsi
  IWpnPlatform *v20; // rbx
  IWpnPlatform_vtbl *v21; // rdi
  PCWSTR StringRawBuffer; // rax
  Microsoft::WRL::Wrappers::HString xmlString; // [rsp+98h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IWpnAppEndpoint> endpoint; // [rsp+A0h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IWpnPlatform> platform; // [rsp+A8h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xml; // [rsp+B0h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IWpnToastFeedback> feedbackSink; // [rsp+B8h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> serializer; // [rsp+C0h] [rbp-1h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> > p; // [rsp+C8h] [rbp+7h] BYREF
  _WPN_FILE_TIME expiration; // [rsp+D0h] [rbp+Fh] BYREF
  int v31; // [rsp+DCh] [rbp+1Bh]
  _FILETIME fileTime; // [rsp+E0h] [rbp+1Fh]
  _SYSTEMTIME systemTime; // [rsp+E8h] [rbp+27h] BYREF
  void *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = TabletModeToast::RemoveToast();
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xA0u, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v2);
  if ( *(_DWORD *)(a1 + 12) != 5 )
  {
    feedbackSink.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&feedbackSink);
    v8 = TabletModeToast::CreateXml(
           *(TabletModeToast **)a1,
           *(const _TMCTRIGGER *)(a1 + 12),
           (Windows::Data::Xml::Dom::IXmlDocument **)&feedbackSink);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xACu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v8);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&feedbackSink);
      return v9;
    }
    p.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *)&feedbackSink,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&p);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAEu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v10);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p);
      goto LABEL_30;
    }
    ptr = p.ptr_;
    WindowsDeleteString(0LL);
    endpoint.ptr_ = 0LL;
    v12 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> *, Microsoft::WRL::ComPtr<IWpnAppEndpoint> *))ptr->ptr_[6].__vftable)(
            ptr,
            &endpoint);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB0u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v12);
LABEL_28:
      WindowsDeleteString((HSTRING)endpoint.ptr_);
      endpoint.ptr_ = 0LL;
      goto LABEL_29;
    }
    GetSystemTime((LPSYSTEMTIME)&systemTime.wHour);
    SystemTimeToFileTime((const SYSTEMTIME *)&systemTime.wHour, (LPFILETIME)&systemTime);
    expiration.dwHighDateTime = 1;
    v31 = *(_DWORD *)&systemTime.wYear + 300000000;
    v13 = (unsigned __int64)(*(_QWORD *)&systemTime.wYear + 300000000LL) >> 32;
    xml.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&xml);
    Instance = CoCreateInstance(
                 &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                 0LL,
                 0x17u,
                 &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                 (LPVOID *)&xml.ptr_);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xC1u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        Instance);
LABEL_27:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&xml);
      goto LABEL_28;
    }
    v15 = xml.ptr_;
    platform.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&platform);
    v16 = ((__int64 (__fastcall *)(Windows::Data::Xml::Dom::IXmlDocument *, Microsoft::WRL::ComPtr<IWpnPlatform> *))v15->GetIids)(
            v15,
            &platform);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xC3u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v16);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&platform);
      goto LABEL_27;
    }
    serializer.ptr_ = 0LL;
    v17 = Microsoft::WRL::ComPtr<TabletModeToast>::As<IWpnToastFeedback>(
            (Microsoft::WRL::ComPtr<TabletModeToast> *)(a1 + 16),
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWpnToastFeedback> >)&serializer);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = serializer.ptr_;
      LODWORD(xmlString.hstr_) = 0;
      fileTime.dwLowDateTime = v13;
      v20 = platform.ptr_;
      v21 = platform.ptr_->__vftable;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)endpoint.ptr_, 0LL);
      v17 = ((__int64 (__fastcall *)(IWpnPlatform *, const wchar_t *, const wchar_t *, _QWORD, int, PCWSTR, _QWORD, _QWORD, unsigned int *, _DWORD, _DWORD, _QWORD, Windows::Data::Xml::Dom::IXmlNodeSerializer *, _QWORD, _DWORD, Microsoft::WRL::Wrappers::HString *))v21->CreateTestEndpoint)(
              v20,
              L"NonImmersivePackage",
              L"Windows.System.Continuum",
              0LL,
              1,
              StringRawBuffer,
              0LL,
              0LL,
              &expiration.dwHighDateTime,
              0,
              0,
              0LL,
              v19,
              0LL,
              0,
              &xmlString);
      v9 = v17;
      if ( v17 >= 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
        goto LABEL_26;
      }
      v18 = 217;
    }
    else
    {
      v18 = 198;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v17);
    goto LABEL_25;
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
            L"AvailabilityToastCount",
            (unsigned int *)&xmlString);
  hstr_low = (TabletModeToast *)LODWORD(xmlString.hstr_);
  if ( DWORD < 0 )
    hstr_low = 0LL;
  if ( (unsigned int)hstr_low > 5 )
    return 0LL;
  v6 = TabletModeToast::ShowTabletModeAvailabilityToast(hstr_low);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0xA6u, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v6);
  return v7;
}
