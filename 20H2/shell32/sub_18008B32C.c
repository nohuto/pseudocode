/*
 * XREFs of sub_18008B32C @ 0x18008B32C
 * Callers:
 *     sub_18001EFF8 @ 0x18001EFF8 (sub_18001EFF8.c)
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_18008B3E4 @ 0x18008B3E4 (sub_18008B3E4.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_18055A69C @ 0x18055A69C (sub_18055A69C.c)
 * Callees:
 *     sub_18008B1CC @ 0x18008B1CC (sub_18008B1CC.c)
 */

__int64 sub_18008B32C()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1806D7530 )
    return 1;
  qword_1806D7530 = sub_18008B1CC(L"comctl32.dll");
  if ( qword_1806D7530 )
    return 1;
  qword_1806D7530 = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( qword_1806D7530 )
    return 1;
  return v0;
}
