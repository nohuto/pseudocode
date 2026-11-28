/*
 * XREFs of ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180124AD4
 * Callers:
 *     ?Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180125480 (-Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToRegistryType(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v4; // rdx
  char *v5; // rcx
  bool v6; // bl
  _QWORD *v7; // rdx
  char *v8; // rcx
  bool v9; // bl
  _QWORD *v10; // rdx
  char *v11; // rcx
  bool v12; // bl
  _QWORD *v13; // rdx
  char *v14; // rcx
  bool v15; // bl
  _QWORD *v16; // rdx
  char *v17; // rcx
  bool v18; // bl
  _QWORD *v19; // rdx
  char *v20; // rcx
  bool v21; // bl
  _QWORD *v22; // rdx
  char *v23; // rcx
  bool v24; // bl
  _QWORD *v25; // rdx
  char *v26; // rcx
  bool v27; // bl
  char *v28; // rcx
  bool v29; // bl
  char v31[24]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0;
  std::wstring::wstring(v31, L"REG_BINARY");
  v4 = a1;
  if ( a1[3] >= 8uLL )
    v4 = (_QWORD *)*a1;
  v5 = v31;
  if ( v32 >= 8 )
    v5 = *(char **)v31;
  v6 = (unsigned int)_o__wcsicmp(v5, v4) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v6 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_DWORD");
  v7 = a1;
  if ( a1[3] >= 8uLL )
    v7 = (_QWORD *)*a1;
  v8 = v31;
  if ( v32 >= 8 )
    v8 = *(char **)v31;
  v9 = (unsigned int)_o__wcsicmp(v8, v7) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v9 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_DWORD_BIG_ENDIAN");
  v10 = a1;
  if ( a1[3] >= 8uLL )
    v10 = (_QWORD *)*a1;
  v11 = v31;
  if ( v32 >= 8 )
    v11 = *(char **)v31;
  v12 = (unsigned int)_o__wcsicmp(v11, v10) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v12 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_EXPAND_SZ");
  v13 = a1;
  if ( a1[3] >= 8uLL )
    v13 = (_QWORD *)*a1;
  v14 = v31;
  if ( v32 >= 8 )
    v14 = *(char **)v31;
  v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v15 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_LINK");
  v16 = a1;
  if ( a1[3] >= 8uLL )
    v16 = (_QWORD *)*a1;
  v17 = v31;
  if ( v32 >= 8 )
    v17 = *(char **)v31;
  v18 = (unsigned int)_o__wcsicmp(v17, v16) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v18 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_MULTI_SZ");
  v19 = a1;
  if ( a1[3] >= 8uLL )
    v19 = (_QWORD *)*a1;
  v20 = v31;
  if ( v32 >= 8 )
    v20 = *(char **)v31;
  v21 = (unsigned int)_o__wcsicmp(v20, v19) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v21 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_NONE");
  v22 = a1;
  if ( a1[3] >= 8uLL )
    v22 = (_QWORD *)*a1;
  v23 = v31;
  if ( v32 >= 8 )
    v23 = *(char **)v31;
  v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v24 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_QWORD");
  v25 = a1;
  if ( a1[3] >= 8uLL )
    v25 = (_QWORD *)*a1;
  v26 = v31;
  if ( v32 >= 8 )
    v26 = *(char **)v31;
  v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v27 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(v31, L"REG_SZ");
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v28 = v31;
  if ( v32 >= 8 )
    v28 = *(char **)v31;
  v29 = (unsigned int)_o__wcsicmp(v28, a1) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v29 )
  {
    *a2 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           368LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}
