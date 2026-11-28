/*
 * XREFs of sub_180019720 @ 0x180019720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019790 @ 0x180019790 (sub_180019790.c)
 */

HRESULT __fastcall sub_180019720(__int64 a1, int a2, __int64 a3, const IID *a4, void **a5)
{
  HRESULT result; // eax

  result = -2147024809;
  *a5 = 0LL;
  switch ( a2 )
  {
    case 35651599:
      return sub_1800043F8(a1 - 8, (__int64)a4, a5);
    case 35651600:
      return sub_180019790(a1 - 8, a4);
    case 35651598:
      return QISearch((void *)(a1 - 8), (LPCQITAB)&off_180596A38, a4, a5);
    case 35651613:
      return (***(__int64 (__fastcall ****)(_QWORD, const IID *))(a1 + 32))(*(_QWORD *)(a1 + 32), a4);
  }
  return result;
}
