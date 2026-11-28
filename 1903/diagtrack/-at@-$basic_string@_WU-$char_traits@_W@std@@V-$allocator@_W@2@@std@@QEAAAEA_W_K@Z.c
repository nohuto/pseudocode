/*
 * XREFs of ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x1800FF06C
 * Callers:
 *     _lambda_b059956073497159fd0f31f208d301d0_::operator() @ 0x18001AF88 (_lambda_b059956073497159fd0f31f208d301d0_--operator().c)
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
