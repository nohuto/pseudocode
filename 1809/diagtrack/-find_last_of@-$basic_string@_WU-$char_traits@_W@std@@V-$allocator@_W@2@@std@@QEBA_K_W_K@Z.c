/*
 * XREFs of ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18004ACE4
 * Callers:
 *     _lambda_29bc32885e014611872f8ca543946431_::operator() @ 0x180029120 (_lambda_29bc32885e014611872f8ca543946431_--operator().c)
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
