/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801F00A0
 * Callers:
 *     ?Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CF790 (-Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CF7E0 (-Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E74E0 (-Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v8; // [rsp+58h] [rbp-59h]
  unsigned int v9; // [rsp+60h] [rbp-51h]
  wchar_t v10[16]; // [rsp+70h] [rbp-41h] BYREF
  wchar_t v11[16]; // [rsp+90h] [rbp-21h] BYREF
  _QWORD v12[4]; // [rsp+B0h] [rbp-1h] BYREF
  char v13[32]; // [rsp+D0h] [rbp+1Fh] BYREF

  std::wstring::wstring(v13, &pwsz);
  std::wstring::wstring((char *)v12, &pwsz);
  std::wstring::wstring((char *)v11, &pwsz);
  std::wstring::wstring((char *)v10, &pwsz);
  LOBYTE(v8) = 0;
  LOBYTE(v9) = 0;
  LODWORD(a4) = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                  a1,
                  v10,
                  v9,
                  v11,
                  a2,
                  v12,
                  v8,
                  (__int64)v13,
                  1,
                  a4);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return (unsigned int)a4;
}
