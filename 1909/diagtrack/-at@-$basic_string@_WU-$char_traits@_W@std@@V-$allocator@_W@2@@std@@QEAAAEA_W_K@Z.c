/*
 * XREFs of ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x1800FECCC
 * Callers:
 *     _lambda_324b42eae720207d664d2f09121340bf_::operator() @ 0x180023338 (_lambda_324b42eae720207d664d2f09121340bf_--operator().c)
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
