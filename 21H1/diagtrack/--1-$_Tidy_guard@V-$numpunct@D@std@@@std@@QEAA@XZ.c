/*
 * XREFs of ??1?$_Tidy_guard@V?$numpunct@D@std@@@std@@QEAA@XZ @ 0x18019D54C
 * Callers:
 *     _std::numpunct_char_::_Init_::_1_::dtor$0 @ 0x1802BA2E6 (_std--numpunct_char_--_Init_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1801A1480 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::numpunct<char>>::~_Tidy_guard<std::numpunct<char>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::numpunct<char>::_Tidy();
  return result;
}
