/*
 * XREFs of ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1802999A0
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180298370 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801071FC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107280 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18013028C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x180130A88 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180130B30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?GetDisplayNameLocalized@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolver@UIApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801313A8 (-GetDisplayNameLocalized@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolver.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18014BE5C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180299410 (-FullName@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@win.c)
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBAIXZ @ 0x180299740 (-Size@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UPackage@ApplicationMo.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r15
  __int64 v4; // r12
  unsigned int v5; // r14d
  unsigned int v6; // esi
  struct IUnknown *v7; // rdx
  int v8; // r13d
  int v9; // ecx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, void **); // rbx
  void **v12; // rax
  int v13; // eax
  __int64 *DisplayNameLocalized; // rax
  HSTRING *v15; // rax
  PCWSTR *v16; // rax
  wil *v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rax
  __m128i v21; // rax
  unsigned int v22; // [rsp+24h] [rbp-224h]
  unsigned int v23; // [rsp+28h] [rbp-220h]
  __int64 v24; // [rsp+30h] [rbp-218h] BYREF
  int v25; // [rsp+38h] [rbp-210h]
  __int64 v26[2]; // [rsp+40h] [rbp-208h] BYREF
  __int64 v27; // [rsp+50h] [rbp-1F8h]
  __int128 v28; // [rsp+60h] [rbp-1E8h]
  __m128i v29; // [rsp+70h] [rbp-1D8h] BYREF
  HSTRING v30[2]; // [rsp+80h] [rbp-1C8h] BYREF
  __m128i v31; // [rsp+90h] [rbp-1B8h] BYREF
  __m128i v32; // [rsp+A0h] [rbp-1A8h] BYREF
  __m128i v33; // [rsp+B0h] [rbp-198h]
  __m128i v34; // [rsp+C0h] [rbp-188h]
  _BYTE v35[16]; // [rsp+D0h] [rbp-178h] BYREF
  PCWSTR v36; // [rsp+E0h] [rbp-168h] BYREF
  _BYTE v37[16]; // [rsp+F0h] [rbp-158h] BYREF
  __int64 v38; // [rsp+100h] [rbp-148h] BYREF
  _BYTE v39[32]; // [rsp+1F0h] [rbp-58h] BYREF

  v3 = a3;
  v4 = a2;
  v27 = a2;
  v5 = 0;
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Size(a3) )
  {
    *(_QWORD *)&v28 = L"dependencies";
    *((_QWORD *)&v28 + 1) = 12LL;
    v29 = (__m128i)v28;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v4, (__int64)v35, (__int128 *)v29.m128i_i8);
    *(_QWORD *)&v28 = v3;
    v6 = 0;
    v22 = 0;
    v8 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Size(v3);
    v25 = v8;
    v9 = 0;
    v23 = 0;
    while ( v9 != v8 )
    {
      v24 = 0LL;
      v10 = *v3;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)*v3 + 48LL);
      v12 = winrt::put_abi((winrt *)&v24, v7);
      v13 = v11(v10, v23, v12);
      winrt::check_hresult(v13);
      v5 = v5 & 0xFFFFFFFC | 1;
      try
      {
        DisplayNameLocalized = winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolver<winrt::Windows::Internal::StateRepository::IApplicationResourceResolver>::GetDisplayNameLocalized(
                                 &v24,
                                 v26);
        v15 = (HSTRING *)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FullName(
                           DisplayNameLocalized,
                           v30);
        v16 = winrt::hstring::operator std::wstring_view(v15, &v36);
        v33.m128i_i64[0] = (__int64)L"dependency";
        v33.m128i_i64[1] = 10LL;
        v31 = *(__m128i *)v16;
        v32 = v33;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v4, (__int128 *)v32.m128i_i8, &v31);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v30);
        if ( v26[0] )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v26);
      }
      catch ( ... )
      {
        v18 = wil::ResultFromCaughtException(v17);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v37);
        v19 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v38, (__int64)L"Error: 0x");
        v20 = std::wostream::operator<<(v19, std::hex);
        std::wostream::operator<<(v20, v18);
        v21.m128i_i64[0] = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                             (__int64)v37,
                             (__int64)v39);
        v21.m128i_i64[1] = *(_QWORD *)(v21.m128i_i64[0] + 16);
        if ( *(_QWORD *)(v21.m128i_i64[0] + 24) >= 8uLL )
          v21.m128i_i64[0] = *(_QWORD *)v21.m128i_i64[0];
        v34 = v21;
        v29.m128i_i64[0] = (__int64)L"dependency";
        v29.m128i_i64[1] = 10LL;
        v32 = v21;
        v31 = v29;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v27, (__int128 *)v31.m128i_i8, &v32);
        std::wstring::_Tidy_deallocate((__int64)v39);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v37);
        v4 = v27;
        v8 = v25;
        v3 = (_QWORD *)v28;
        v6 = v22;
      }
      if ( v24 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v24);
      v9 = ++v6;
      v22 = v6;
      v23 = v6;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v35);
  }
}
