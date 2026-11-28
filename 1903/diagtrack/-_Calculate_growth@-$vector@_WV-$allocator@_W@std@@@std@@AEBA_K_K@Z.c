/*
 * XREFs of ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x1800A8D34
 * Callers:
 *     std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___ @ 0x1800933EC (std--vector_wchar_t_std--allocator_wchar_t___--_Resize__lambda_00eee1204e9e38e59af6015522ac0aad_.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x18027F104 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<wchar_t>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 1;
  v3 = v2 >> 1;
  if ( v2 > 0x7FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
