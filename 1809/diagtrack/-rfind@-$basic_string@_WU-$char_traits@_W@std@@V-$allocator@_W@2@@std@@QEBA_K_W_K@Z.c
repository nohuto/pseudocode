/*
 * XREFs of ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180075AA0
 * Callers:
 *     _lambda_8e19ccb668379c76d55d49b3f02faa04_::operator() @ 0x18001952C (_lambda_8e19ccb668379c76d55d49b3f02faa04_--operator().c)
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
