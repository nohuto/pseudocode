/*
 * XREFs of ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180080D78
 * Callers:
 *     _lambda_18dd66dac2d7126feff8f19d5b63ba74_::operator() @ 0x180015CDC (_lambda_18dd66dac2d7126feff8f19d5b63ba74_--operator().c)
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
