/*
 * XREFs of ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18021A064
 * Callers:
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18021E3D8 (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_WindowsGetStringLen @ 0x180012991 (WINRT_WindowsGetStringLen.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180064D50 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18008EF4C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetLoggedInUserSid@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180090344 (-GetLoggedInUserSid@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEBV10@@Z @ 0x180099E74 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180099E74.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8370 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800C8760 (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180179D30 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::ApplicationResourceResolver_winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics_::call__lambda_012542b6c47e07b363f999352654fbe2__&_ @ 0x180214D50 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--ApplicationResourceR.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::User_winrt::Windows::Internal::StateRepository::IUserStatics_::call__lambda_50ce70abb0865dcf115be8e67e764064__&_ @ 0x180214F08 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--User_winrt--Windows-.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_6ab07d32325f35b815e4b7a08154dcec__&_ @ 0x1802150C0 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Application_winrt--W.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_ab06e6929b68ee2ac5e5ecd528b2d98c__&_ @ 0x180215278 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Applica_ea_180215278.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Package_winrt::Windows::Internal::StateRepository::IPackageStatics_::call__lambda_dede57cf0a416a5a5101b11d1ee5c52b__&_ @ 0x18021543C (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Package_winrt--Windo.c)
 *     ??0hstring@winrt@@QEAA@PEB_W@Z @ 0x180216834 (--0hstring@winrt@@QEAA@PEB_W@Z.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180219548 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?GetAt@?$consume_IVectorView@U?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UApplication@StateRepository@Internal@45@@impl@winrt@@QEBA?AUApplication@StateRepository@Internal@Windows@3@I@Z @ 0x18021E064 (-GetAt@-$consume_IVectorView@U-$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18028D454 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName(
        __int64 a1,
        DWORD a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6)
{
  __int64 result; // rax
  WCHAR *v9; // rbx
  unsigned __int16 **v10; // r8
  int ProcessAppId; // eax
  unsigned int v12; // edi
  const char *v13; // r9
  __int64 v14; // rcx
  void *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // esi
  signed int v22; // eax
  unsigned int i; // edi
  __int64 v24; // rcx
  __int64 v25; // rcx
  int DesktopBinaryFriendlyName; // eax
  unsigned int v27; // edi
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // rax
  void **v31; // rax
  void **v32; // rax
  __int64 v33; // rax
  int v34; // [rsp+20h] [rbp-178h] BYREF
  HSTRING v35; // [rsp+28h] [rbp-170h] BYREF
  __int64 v36; // [rsp+30h] [rbp-168h] BYREF
  __int64 *v37; // [rsp+38h] [rbp-160h] BYREF
  __int128 v38; // [rsp+40h] [rbp-158h] BYREF
  HSTRING string[2]; // [rsp+50h] [rbp-148h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-138h] BYREF
  __int64 v41; // [rsp+68h] [rbp-130h] BYREF
  PCWSTR v42[4]; // [rsp+70h] [rbp-128h] BYREF
  HSTRING v43[2]; // [rsp+90h] [rbp-108h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-F8h]
  HSTRING v45[4]; // [rsp+B0h] [rbp-E8h] BYREF
  WCHAR sourceString[16]; // [rsp+D0h] [rbp-C8h] BYREF
  _BYTE v47[32]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v48[32]; // [rsp+110h] [rbp-88h] BYREF
  _BYTE v49[32]; // [rsp+130h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v42[2] = (PCWSTR)-2LL;
  v34 = 0;
  if ( *(_QWORD *)(a6 + 16) )
  {
    _o_terminate(a1);
    JUMPOUT(0x18021A706LL);
  }
  if ( *(_QWORD *)(a3 + 16) || *(_QWORD *)(a4 + 16) )
  {
    v9 = (WCHAR *)OpenProcess(0x1000u, 0, a2);
    v42[3] = v9;
    if ( (((unsigned __int64)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      try
      {
        pv = 0LL;
        ProcessAppId = CallerIdentity::GetProcessAppId(v9, &pv, v10);
        v12 = ProcessAppId;
        if ( ProcessAppId >= 0 )
        {
          Microsoft::Diagnostics::UserManager::GetLoggedInUserSid((__int64)xmmword_180386410, (__int64)sourceString);
          winrt::param::hstring::hstring(v43, sourceString);
          string[0] = (HSTRING)v43;
          winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::User_winrt::Windows::Internal::StateRepository::IUserStatics_::call__lambda_50ce70abb0865dcf115be8e67e764064____(
            v14,
            (__int64)&v41,
            string);
          v38 = *(_OWORD *)&off_1802A3570;
          *(_OWORD *)string = *a5;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)string, (__int64)&v38)
            && (v38 = *(_OWORD *)&off_1802A3580,
                *(_OWORD *)string = *a5,
                Microsoft::Diagnostics::Utils::String::ICompare((__int64)string, (__int64)&v38)) )
          {
            v15 = pv;
            v45[0] = *(HSTRING *)winrt::hstring::hstring((winrt::hstring *)v42, (const wchar_t *)pv);
            *(_QWORD *)&v38 = &v41;
            *((_QWORD *)&v38 + 1) = v45;
            winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_ab06e6929b68ee2ac5e5ecd528b2d98c____(
              v16,
              (__int64)&v36,
              &v38);
            winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)v42);
            v37 = &v36;
            winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::ApplicationResourceResolver_winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics_::call__lambda_012542b6c47e07b363f999352654fbe2____(
              v17,
              (__int64)&v35,
              &v37);
            winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
              &v35,
              string);
            if ( WINRT_WindowsGetStringLen(string[0]) )
            {
              v38 = *(_OWORD *)winrt::hstring::operator std::wstring_view(string, v42);
              v18 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v45, (__int64)&v38);
              std::string::operator=((_OWORD *)a6, v18);
              std::string::_Tidy_deallocate((__int64)v45);
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close(string);
            if ( v35 )
              winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v35);
            if ( v36 )
              winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v36);
          }
          else
          {
            winrt::param::hstring::hstring(v45, (const WCHAR *)a3);
            *(_QWORD *)&v38 = &v41;
            *((_QWORD *)&v38 + 1) = v45;
            winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Package_winrt::Windows::Internal::StateRepository::IPackageStatics_::call__lambda_dede57cf0a416a5a5101b11d1ee5c52b____(
              v19,
              (__int64)string,
              &v38);
            v35 = (HSTRING)string;
            winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_6ab07d32325f35b815e4b7a08154dcec____(
              v20,
              (__int64)&v36,
              &v35);
            v21 = 63;
            v34 = 0;
            v22 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 56LL))(v36, &v34);
            if ( v22 < 0 )
              winrt::throw_hresult(v22);
            for ( i = 0; i < v34; ++i )
            {
              winrt::impl::consume_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::Application>,winrt::Windows::Internal::StateRepository::Application>::GetAt(
                &v36,
                v42,
                i);
              *(_QWORD *)&v38 = v42;
              winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::ApplicationResourceResolver_winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics_::call__lambda_012542b6c47e07b363f999352654fbe2____(
                v24,
                (__int64)&v37,
                &v38);
              v21 |= 0x180u;
              winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                &v37,
                &v35);
              if ( WINRT_WindowsGetStringLen(v35) )
              {
                si128 = _mm_load_si128((const __m128i *)&_xmm);
                LOBYTE(v43[0]) = 0;
                DesktopBinaryFriendlyName = Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName(
                                              v25,
                                              a4,
                                              (__int64)v43);
                v27 = DesktopBinaryFriendlyName;
                if ( DesktopBinaryFriendlyName < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10FC,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    (const char *)(unsigned int)DesktopBinaryFriendlyName);
                  std::string::_Tidy_deallocate((__int64)v43);
                  winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
                  if ( v37 )
                    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v37);
                  if ( v42[0] )
                    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)v42);
                  if ( v36 )
                    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v36);
                  if ( string[0] )
                    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)string);
                  if ( v41 )
                    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v41);
                  std::wstring::_Tidy_deallocate((__int64)sourceString);
                  if ( pv )
                    CoTaskMemFree(pv);
                  if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    CloseHandle(v9);
                  result = v27;
                  goto LABEL_70;
                }
                v28 = (_QWORD *)std::wstring::wstring((__int64)v49, (__int64)&v35);
                v29 = v28;
                if ( v28[3] >= 8uLL )
                  v29 = (_QWORD *)*v28;
                v30 = v28[2];
                *(_QWORD *)&v38 = v29;
                *((_QWORD *)&v38 + 1) = v30;
                v31 = (void **)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
                                 (__int64)v48,
                                 (__int64)&v38);
                v32 = (void **)std::operator+<char>((__int64)v47, v31, " ");
                v33 = std::operator+<char>((__int64)v45, v32, (unsigned __int64 *)v43);
                std::string::operator=((_OWORD *)a6, v33);
                std::string::_Tidy_deallocate((__int64)v45);
                std::string::_Tidy_deallocate((__int64)v47);
                std::string::_Tidy_deallocate((__int64)v48);
                std::wstring::_Tidy_deallocate((__int64)v49);
                std::string::_Tidy_deallocate((__int64)v43);
                winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
                if ( v37 )
                  winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v37);
                if ( v42[0] )
                  winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)v42);
                break;
              }
              winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
              if ( v37 )
                winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v37);
              if ( v42[0] )
                winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)v42);
            }
            if ( v36 )
              winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v36);
            if ( string[0] )
              winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)string);
            v15 = pv;
          }
          if ( v41 )
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v41);
          std::wstring::_Tidy_deallocate((__int64)sourceString);
          if ( v15 )
            CoTaskMemFree(v15);
          if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v9);
          result = *(_QWORD *)(a6 + 16) == 0LL ? 0x80004005 : 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10E2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ProcessAppId);
          if ( pv )
            CoTaskMemFree(pv);
          CloseHandle(v9);
          result = v12;
        }
      }
      catch ( ... )
      {
        result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x1112,
                                 (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                 v13);
      }
LABEL_70:
      ;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10DF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80004005LL);
      if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
