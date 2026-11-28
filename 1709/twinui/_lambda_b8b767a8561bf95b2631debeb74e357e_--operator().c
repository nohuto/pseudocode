/*
 * XREFs of _lambda_b8b767a8561bf95b2631debeb74e357e_::operator() @ 0x18043BFC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___::Run @ 0x18043CDF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F78E4 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18043BD44 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationAc.c)
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18043C75C (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x18043CD3C (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x18043D270 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_b8b767a8561bf95b2631debeb74e357e_::operator()(__int64 a1)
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
  IWpnAppEndpoint *v18; // rsi
  IWpnPlatform *v19; // rbx
  IWpnPlatform_vtbl *v20; // rdi
  PCWSTR StringRawBuffer; // rax
  HRESULT v22; // eax
  Microsoft::WRL::Wrappers::HString xmlString; // [rsp+98h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IWpnToastFeedback> feedbackSink; // [rsp+A0h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IWpnAppEndpoint> endpoint; // [rsp+A8h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IWpnPlatform> platform; // [rsp+B0h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xml; // [rsp+B8h] [rbp-9h] BYREF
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
  if ( *(_DWORD *)(a1 + 12) == 5 )
  {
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
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA6u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v6);
      return v7;
    }
  }
  else
  {
    serializer.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
    v8 = TabletModeToast::CreateXml(
           *(TabletModeToast **)a1,
           *(const _TMCTRIGGER *)(a1 + 12),
           (Windows::Data::Xml::Dom::IXmlDocument **)&serializer);
    v9 = v8;
    if ( v8 >= 0 )
    {
      p.ptr_ = 0LL;
      v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
              (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *)&serializer,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&p);
      v9 = v10;
      if ( v10 >= 0 )
      {
        ptr = p.ptr_;
        WindowsDeleteString(0LL);
        feedbackSink.ptr_ = 0LL;
        v12 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> *, Microsoft::WRL::ComPtr<IWpnToastFeedback> *))ptr->ptr_[6].__vftable)(
                ptr,
                &feedbackSink);
        v9 = v12;
        if ( v12 >= 0 )
        {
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
          if ( Instance >= 0 )
          {
            v15 = xml.ptr_;
            platform.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&platform);
            v16 = ((__int64 (__fastcall *)(Windows::Data::Xml::Dom::IXmlDocument *, Microsoft::WRL::ComPtr<IWpnPlatform> *))v15->GetIids)(
                    v15,
                    &platform);
            v9 = v16;
            if ( v16 >= 0 )
            {
              endpoint.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&endpoint);
              v17 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>>(
                      *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase> **)(a1 + 16),
                      &GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb,
                      (void **)&endpoint.ptr_);
              v9 = v17;
              if ( v17 >= 0 )
              {
                v18 = endpoint.ptr_;
                LODWORD(xmlString.hstr_) = 0;
                fileTime.dwLowDateTime = v13;
                v19 = platform.ptr_;
                v20 = platform.ptr_->__vftable;
                StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)feedbackSink.ptr_, 0LL);
                v22 = ((__int64 (__fastcall *)(IWpnPlatform *, const wchar_t *, const wchar_t *, _QWORD, int, PCWSTR, _QWORD, _QWORD, unsigned int *, _DWORD, _DWORD, _QWORD, IWpnAppEndpoint *, _QWORD, _DWORD, Microsoft::WRL::Wrappers::HString *))v20->CreateTestEndpoint)(
                        v19,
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
                        v18,
                        0LL,
                        0,
                        &xmlString);
                v9 = v22;
                if ( v22 < 0 )
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0xD9u,
                    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                    v22);
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0xC6u,
                  "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                  v17);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&endpoint);
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0xC3u,
                "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                v16);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&platform);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xC1u,
              "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
              Instance);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&xml);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xB0u,
            "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
            v12);
        }
        WindowsDeleteString((HSTRING)feedbackSink.ptr_);
        feedbackSink.ptr_ = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xAEu,
          "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xACu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
    return v9;
  }
}
