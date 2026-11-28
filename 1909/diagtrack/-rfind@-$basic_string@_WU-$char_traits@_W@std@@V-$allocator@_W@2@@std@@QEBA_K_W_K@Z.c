/*
 * XREFs of ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18008BD68
 * Callers:
 *     _lambda_4200a358dd56afd84043ef0387963948_::operator() @ 0x18001608C (_lambda_4200a358dd56afd84043ef0387963948_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::rfind(__int64 a1, __int16 a2, unsigned __int64 a3)
{
  _WORD *v3; // rax

  v3 = (_WORD *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v3 = *(_WORD **)a1;
  return std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v3, *(_QWORD *)(a1 + 16), a3, a2);
}
