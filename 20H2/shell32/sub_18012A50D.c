/*
 * XREFs of sub_18012A50D @ 0x18012A50D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012A50D(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  std::basic_ios<unsigned short>::setstate(*(_QWORD *)(a2 + 80) + *(int *)(**(_QWORD **)(a2 + 80) + 4LL), 4LL, a3);
  return 0LL;
}
