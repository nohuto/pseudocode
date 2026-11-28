/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800AF008
 * Callers:
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800A246C (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18012C468 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int128 *a5)
{
  _QWORD *v9; // r8
  __int64 v10; // rdx
  __int128 v12; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-58h] BYREF

  v12 = *a5;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v13, (__int64)&v12, 0xFDE9u);
  v9 = v13;
  if ( v13[3] >= 8uLL )
    v9 = (_QWORD *)v13[0];
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)v9 + v10) );
  JsonBuilder::AddValue(a2, a1, 0, a3, a4, 245, 2 * v10, (__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return a1;
}
