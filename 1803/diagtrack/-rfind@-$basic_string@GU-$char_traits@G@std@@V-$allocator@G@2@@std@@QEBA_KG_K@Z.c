/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x18006FB0C
 * Callers:
 *     _lambda_31093dba187c293ed48ad2336e0c9f3f_::operator() @ 0x18000F800 (_lambda_31093dba187c293ed48ad2336e0c9f3f_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::rfind(__int64 a1, __int16 a2, unsigned __int64 a3)
{
  _WORD *v3; // rax

  v3 = (_WORD *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v3 = *(_WORD **)a1;
  return std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v3, *(_QWORD *)(a1 + 16), a3, a2);
}
