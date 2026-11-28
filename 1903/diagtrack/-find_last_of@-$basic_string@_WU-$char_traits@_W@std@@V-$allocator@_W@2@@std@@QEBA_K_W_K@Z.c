/*
 * XREFs of ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800409F4
 * Callers:
 *     _lambda_a69baaa88d544070bddfe26cb1dd6f7f_::operator() @ 0x180022400 (_lambda_a69baaa88d544070bddfe26cb1dd6f7f_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_last_of(__int64 a1, __int16 a2)
{
  _WORD *v2; // rax

  v2 = (_WORD *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v2 = *(_WORD **)a1;
  return std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v2, *(_QWORD *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL, a2);
}
