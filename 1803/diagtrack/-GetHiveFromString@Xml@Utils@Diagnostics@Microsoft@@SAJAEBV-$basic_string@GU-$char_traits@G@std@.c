/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1800DD44C
 * Callers:
 *     ?Parse@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800DD890 (-Parse@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180125480 (-Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@5@@Z @ 0x180130DA4 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(_QWORD *a1, char a2, _QWORD *a3)
{
  char v5; // r14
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
  char v28; // bl
  _QWORD *v29; // rdx
  char *v30; // rcx
  char v31; // r15
  char *v32; // rcx
  char v34[24]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = 0;
  *a3 = -2147483646LL;
  std::wstring::wstring(v34, L"HKEY_CLASSES_ROOT");
  v7 = a1;
  if ( a1[3] >= 8uLL )
    v7 = (_QWORD *)*a1;
  v8 = v34;
  if ( v35 >= 8 )
    v8 = *(char **)v34;
  v9 = (unsigned int)_o__wcsicmp(v8, v7) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v9 )
  {
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_CURRENT_CONFIG");
  v10 = a1;
  if ( a1[3] >= 8uLL )
    v10 = (_QWORD *)*a1;
  v11 = v34;
  if ( v35 >= 8 )
    v11 = *(char **)v34;
  v12 = (unsigned int)_o__wcsicmp(v11, v10) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v12 )
  {
    *a3 = -2147483643LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_LOCAL_MACHINE");
  v13 = a1;
  if ( a1[3] >= 8uLL )
    v13 = (_QWORD *)*a1;
  v14 = v34;
  if ( v35 >= 8 )
    v14 = *(char **)v34;
  v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v15 )
  {
    *a3 = -2147483646LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_PERFORMANCE_DATA");
  v16 = a1;
  if ( a1[3] >= 8uLL )
    v16 = (_QWORD *)*a1;
  v17 = v34;
  if ( v35 >= 8 )
    v17 = *(char **)v34;
  v18 = (unsigned int)_o__wcsicmp(v17, v16) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v18 )
  {
    *a3 = -2147483644LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_PERFORMANCE_NLSTEXT");
  v19 = a1;
  if ( a1[3] >= 8uLL )
    v19 = (_QWORD *)*a1;
  v20 = v34;
  if ( v35 >= 8 )
    v20 = *(char **)v34;
  v21 = (unsigned int)_o__wcsicmp(v20, v19) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v21 )
  {
    *a3 = -2147483552LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_PERFORMANCE_TEXT");
  v22 = a1;
  if ( a1[3] >= 8uLL )
    v22 = (_QWORD *)*a1;
  v23 = v34;
  if ( v35 >= 8 )
    v23 = *(char **)v34;
  v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v24 )
  {
    *a3 = -2147483568LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_USERS");
  v25 = a1;
  if ( a1[3] >= 8uLL )
    v25 = (_QWORD *)*a1;
  v26 = v34;
  if ( v35 >= 8 )
    v26 = *(char **)v34;
  v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v27 )
  {
    *a3 = -2147483645LL;
    return 0LL;
  }
  v28 = 1;
  if ( !a2 )
    goto LABEL_50;
  std::wstring::wstring(v34, L"HKEY_CURRENT_USER");
  v5 = 1;
  v29 = a1;
  if ( a1[3] >= 8uLL )
    v29 = (_QWORD *)*a1;
  v30 = v34;
  if ( v35 >= 8 )
    v30 = *(char **)v34;
  if ( (unsigned int)_o__wcsicmp(v30, v29) )
LABEL_50:
    v31 = 0;
  else
    v31 = 1;
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    std::wstring::_Tidy_deallocate((__int64)v34);
  }
  if ( v31 )
  {
    *a3 = -2147483647LL;
    return 0LL;
  }
  if ( !a2 )
    goto LABEL_61;
  std::wstring::wstring(v34, L"HKEY_CURRENT_USER_LOCAL_SETTINGS");
  v5 |= 2u;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v32 = v34;
  if ( v35 >= 8 )
    v32 = *(char **)v34;
  if ( (unsigned int)_o__wcsicmp(v32, a1) )
LABEL_61:
    v28 = 0;
  if ( (v5 & 2) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v28 )
  {
    *a3 = -2147483641LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E0,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
