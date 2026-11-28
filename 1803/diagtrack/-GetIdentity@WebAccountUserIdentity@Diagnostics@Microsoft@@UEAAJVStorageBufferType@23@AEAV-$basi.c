/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x1801CDB10
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E8D8 (--0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F2D0 (--1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18007F448 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801CD384 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x1801CD4CC (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CDEA4 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *a1,
        char a2,
        __int64 a3,
        _OWORD *a4,
        _BYTE *a5)
{
  __int64 *AccountById; // rdi
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  HSTRING *v13; // rax
  __m128i v14; // xmm1
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-78h] BYREF
  HSTRING string; // [rsp+38h] [rbp-70h] BYREF
  LPVOID v19[2]; // [rsp+40h] [rbp-68h] BYREF
  PCWSTR v20[4]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v19[1] = (LPVOID)-2LL;
  try
  {
    Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling(v19);
    v17 = 0LL;
    if ( *(_QWORD *)(a3 + 16) )
    {
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(a1, &string, a3, a5);
    }
    else
    {
      *a5 = 1;
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(a1, &string);
    }
    if ( &v17 != AccountById )
    {
      if ( v17 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v17);
      v17 = *AccountById;
      *AccountById = 0LL;
    }
    if ( string )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&string);
    if ( v17 )
    {
      v13 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                         &v17,
                         &string);
      v14 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(v13, v20);
      std::wstring::assign((char *)a3, (const void *)v14.m128i_i64[0], _mm_srli_si128(v14, 8).m128i_u64[0]);
      if ( string )
        WindowsDeleteString(string);
      LOBYTE(v15) = a2;
      v16 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::WebAccountUserIdentity *, PCWSTR *, __int64 *, __int64))(*(_QWORD *)a1 + 16LL))(
              a1,
              v20,
              &v17,
              v15);
      std::wstring::operator=(a4, v16);
      std::wstring::_Tidy_deallocate((__int64)v20);
      if ( v17 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v17);
      Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)v19);
      result = 0LL;
    }
    else
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              77LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
              (const char *)0x525);
      if ( v17 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v17);
      Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)v19);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v11);
  }
  return result;
}
