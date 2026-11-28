/*
 * XREFs of ?clear@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1801545F4
 * Callers:
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x1801FB178 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::clear(_QWORD *a1)
{
  __int64 result; // rax
  bool v2; // cf

  result = 0LL;
  v2 = a1[3] < 8uLL;
  a1[2] = 0LL;
  if ( !v2 )
    a1 = (_QWORD *)*a1;
  *(_WORD *)a1 = 0;
  return result;
}
