/*
 * XREFs of __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$0 @ 0x180016991
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_map@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@J@2@U?$equal_to@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180018418 (--1-$unordered_map@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@J@2@U-.c)
 */

__int64 __fastcall _lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::unordered_map<long,std::wstring>::~unordered_map<long,std::wstring>(*(_QWORD *)(a2 + 48));
  }
  return result;
}
