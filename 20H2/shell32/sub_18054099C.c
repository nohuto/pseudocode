/*
 * XREFs of sub_18054099C @ 0x18054099C
 * Callers:
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 *     sub_180541800 @ 0x180541800 (sub_180541800.c)
 *     sub_180541FAC @ 0x180541FAC (sub_180541FAC.c)
 *     sub_18054C5C8 @ 0x18054C5C8 (sub_18054C5C8.c)
 *     sub_18054D8A0 @ 0x18054D8A0 (sub_18054D8A0.c)
 *     sub_18054DD44 @ 0x18054DD44 (sub_18054DD44.c)
 *     sub_18054F9C8 @ 0x18054F9C8 (sub_18054F9C8.c)
 *     sub_180550470 @ 0x180550470 (sub_180550470.c)
 *     sub_1805505C0 @ 0x1805505C0 (sub_1805505C0.c)
 *     sub_180550A10 @ 0x180550A10 (sub_180550A10.c)
 *     sub_180550A50 @ 0x180550A50 (sub_180550A50.c)
 *     sub_180550B60 @ 0x180550B60 (sub_180550B60.c)
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 *     sub_180551470 @ 0x180551470 (sub_180551470.c)
 *     sub_180551560 @ 0x180551560 (sub_180551560.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18054099C(__int64 a1, unsigned int a2, int *a3)
{
  HWND v3; // rcx
  __int64 v5; // rbx
  int v6; // eax
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v3 = *(HWND *)(a1 + 240);
  lParam[1] = 0LL;
  v5 = 0LL;
  lParam[0] = 0x1000000030LL;
  v9 = 0LL;
  v10 = 0LL;
  v6 = SendMessageW(v3, 0x43Fu, a2, (LPARAM)lParam);
  if ( v6 >= 0 )
  {
    v5 = *((_QWORD *)&v9 + 1);
    if ( *((_QWORD *)&v9 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL));
  }
  if ( a3 )
    *a3 = v6;
  return v5;
}
