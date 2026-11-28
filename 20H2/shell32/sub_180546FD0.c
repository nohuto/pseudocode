/*
 * XREFs of sub_180546FD0 @ 0x180546FD0
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_1800AC9D0 @ 0x1800AC9D0 (sub_1800AC9D0.c)
 *     sub_1800AD56C @ 0x1800AD56C (sub_1800AD56C.c)
 *     sub_180539A80 @ 0x180539A80 (sub_180539A80.c)
 *     sub_18053A500 @ 0x18053A500 (sub_18053A500.c)
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 *     sub_18054505C @ 0x18054505C (sub_18054505C.c)
 *     sub_180545930 @ 0x180545930 (sub_180545930.c)
 *     sub_1805463A0 @ 0x1805463A0 (sub_1805463A0.c)
 *     sub_180546610 @ 0x180546610 (sub_180546610.c)
 *     sub_180547354 @ 0x180547354 (sub_180547354.c)
 *     sub_180548D48 @ 0x180548D48 (sub_180548D48.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 *     sub_180549B78 @ 0x180549B78 (sub_180549B78.c)
 *     sub_180549C98 @ 0x180549C98 (sub_180549C98.c)
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 *     sub_18054C5C8 @ 0x18054C5C8 (sub_18054C5C8.c)
 *     sub_18054D4D0 @ 0x18054D4D0 (sub_18054D4D0.c)
 *     sub_18054D5D4 @ 0x18054D5D4 (sub_18054D5D4.c)
 *     sub_18054DD44 @ 0x18054DD44 (sub_18054DD44.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 *     sub_18054F9C8 @ 0x18054F9C8 (sub_18054F9C8.c)
 *     sub_180550B60 @ 0x180550B60 (sub_180550B60.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 *     sub_1805519A0 @ 0x1805519A0 (sub_1805519A0.c)
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 *     sub_180552940 @ 0x180552940 (sub_180552940.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180546FD0(HWND a1, int a2)
{
  unsigned int v2; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = -1;
  if ( a1 && (unsigned int)SendMessageW(a1, 0x417u, a2, (LPARAM)&lParam) )
    return HIDWORD(lParam);
  return v2;
}
