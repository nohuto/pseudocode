/*
 * XREFs of ?at@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z @ 0x1800D658C
 * Callers:
 *     _lambda_ae3a4ab98bee5c243a33d4535f7cb4a5_::operator() @ 0x180011F9C (_lambda_ae3a4ab98bee5c243a33d4535f7cb4a5_--operator().c)
 * Callees:
 *     <none>
 */

char *__fastcall std::wstring::at(_QWORD *a1, unsigned __int64 a2)
{
  if ( a1[2] <= a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  return (char *)a1 + 2 * a2;
}
