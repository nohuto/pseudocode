/*
 * XREFs of sub_180129C73 @ 0x180129C73
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180129C73(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  std::basic_ios<unsigned short>::setstate(*(_QWORD *)(a2 + 96) + *(int *)(**(_QWORD **)(a2 + 96) + 4LL), 4LL, a3);
  return 0LL;
}
