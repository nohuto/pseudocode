/*
 * XREFs of ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1802583B4
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180256D40 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180257AF4 (-FullName@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@win.c)
 *     ?GetAt@?$consume_IVectorView@U?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA?AUPackage@ApplicationModel@Windows@3@I@Z @ 0x180257B74 (-GetAt@-$consume_IVectorView@U-$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collection.c)
 *     ?Size@?$consume_IVectorView@U?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBAIXZ @ 0x1802580BC (-Size@-$consume_IVectorView@U-$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rsi
  __int64 v4; // r14
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // r15d
  unsigned int i; // eax
  _QWORD *v9; // rax
  HSTRING *v10; // rax
  wil *v11; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  __int128 *v16; // rcx
  unsigned int v17; // [rsp+24h] [rbp-214h]
  int v19; // [rsp+28h] [rbp-210h]
  __int64 v21; // [rsp+30h] [rbp-208h] BYREF
  __int64 v22; // [rsp+38h] [rbp-200h] BYREF
  __int64 v23; // [rsp+40h] [rbp-1F8h]
  __int128 v24; // [rsp+50h] [rbp-1E8h]
  __int128 v25; // [rsp+60h] [rbp-1D8h] BYREF
  HSTRING v26[2]; // [rsp+70h] [rbp-1C8h] BYREF
  __int128 v27; // [rsp+80h] [rbp-1B8h] BYREF
  __int128 v28; // [rsp+90h] [rbp-1A8h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-198h]
  __int128 v30; // [rsp+B0h] [rbp-188h]
  __int64 v31; // [rsp+C0h] [rbp-178h]
  _BYTE v32[16]; // [rsp+C8h] [rbp-170h] BYREF
  PCWSTR v33; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v35; // [rsp+100h] [rbp-138h] BYREF
  __int64 v36; // [rsp+108h] [rbp-130h] BYREF
  _BYTE v37[104]; // [rsp+188h] [rbp-B0h] BYREF
  __int128 v38; // [rsp+1F0h] [rbp-48h] BYREF
  __int64 v39; // [rsp+200h] [rbp-38h]
  unsigned __int64 v40; // [rsp+208h] [rbp-30h]

  v31 = -2LL;
  v3 = a3;
  v4 = a2;
  v23 = a2;
  v5 = 0;
  if ( (unsigned int)winrt::impl::consume_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Size(a3) )
  {
    *(_QWORD *)&v24 = L"dependencies";
    *((_QWORD *)&v24 + 1) = 12LL;
    v25 = v24;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v4, (__int64)v32, &v25);
    *(_QWORD *)&v24 = v3;
    v6 = 0;
    v17 = 0;
    v7 = winrt::impl::consume_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Size(v3);
    v19 = v7;
    for ( i = 0; i != v7; i = v6 )
    {
      winrt::impl::consume_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::GetAt(
        v3,
        &v21,
        v6);
      v5 |= 1u;
      try
      {
        v9 = winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
               &v21,
               &v22);
        v10 = (HSTRING *)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FullName(
                           v9,
                           v26);
        v27 = *(_OWORD *)winrt::hstring::operator std::wstring_view(v10, &v33);
        *(_QWORD *)&v29 = L"dependency";
        *((_QWORD *)&v29 + 1) = 10LL;
        v28 = v29;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v4, &v28, &v27);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v26);
        if ( v22 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v22);
      }
      catch ( ... )
      {
        v13 = wil::ResultFromCaughtException(v11);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)&v34);
        v14 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v35, (__int64)L"Error: 0x");
        v15 = std::wostream::operator<<(v14, std::hex);
        std::wostream::operator<<(v15, v13);
        std::wstringbuf::str((__int64)&v36, &v38);
        v16 = &v38;
        if ( v40 >= 8 )
          v16 = (__int128 *)v38;
        *(_QWORD *)&v30 = v16;
        *((_QWORD *)&v30 + 1) = v39;
        v28 = v30;
        *(_QWORD *)&v25 = L"dependency";
        *((_QWORD *)&v25 + 1) = 10LL;
        v27 = v25;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v23, &v27, &v28);
        std::wstring::_Tidy_deallocate((__int64)&v38);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v37);
        std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v37);
        v6 = v17;
        v5 |= 4u;
        v4 = v23;
        v7 = v19;
        v3 = (__int64 *)v24;
      }
      if ( v21 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v21);
      v17 = ++v6;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v32);
  }
}
