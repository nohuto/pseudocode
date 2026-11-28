/*
 * XREFs of _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x1801D723C
 * Callers:
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1801D7AA8 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

bool __fastcall lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  bool v4; // cf
  _QWORD *v5; // rax
  bool v6; // bl
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v10);
  v3 = v10;
  if ( v10[3] >= 8uLL )
    v3 = (_QWORD *)v10[0];
  v4 = a2[3] < 8uLL;
  *(_QWORD *)&v8 = v3;
  *((_QWORD *)&v8 + 1) = v10[2];
  v5 = a2;
  v9 = v8;
  if ( !v4 )
    v5 = (_QWORD *)*a2;
  *(_QWORD *)&v8 = v5;
  *((_QWORD *)&v8 + 1) = a2[2];
  v6 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v8, &v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return v6;
}
