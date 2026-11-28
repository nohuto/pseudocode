/*
 * XREFs of _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x180069DF0
 * Callers:
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800B2CD4 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

bool __fastcall lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdx
  unsigned __int64 v4; // rax
  int v5; // eax
  int v6; // ebx
  bool v7; // bl
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-28h]
  unsigned __int64 v11; // [rsp+48h] [rbp-20h]

  std::wstring::wstring((__int64)v9, *a1);
  v3 = v9;
  if ( v11 >= 8 )
    v3 = (_QWORD *)v9[0];
  v4 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  if ( v4 < v10 )
  {
    v7 = 0;
  }
  else
  {
    v5 = _o__wcsnicmp(a2, v3, v10);
    if ( v5 )
      v6 = v5;
    else
      v6 = 0;
    v7 = v6 == 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
  return v7;
}
