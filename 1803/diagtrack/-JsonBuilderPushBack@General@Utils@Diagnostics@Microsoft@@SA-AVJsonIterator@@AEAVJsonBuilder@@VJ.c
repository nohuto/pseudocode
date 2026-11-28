/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800941C4
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettings_::_1_::catch$67 @ 0x180096C10 (_Microsoft--Diagnostics--SettingsManager--ParseSettings_--_1_--catch$67.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 *a5)
{
  _QWORD *v9; // r8
  __int64 v10; // rdx
  _QWORD v12[4]; // [rsp+48h] [rbp-50h] BYREF

  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v12, a5);
  v9 = v12;
  if ( v12[3] >= 8uLL )
    v9 = (_QWORD *)v12[0];
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)v9 + v10) );
  JsonBuilder::AddValue(a2, a1, 0, a3, a4, 245, 2 * v10, (__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return a1;
}
