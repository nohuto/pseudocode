/*
 * XREFs of sub_180428BD0 @ 0x180428BD0
 * Callers:
 *     sub_180428C4C @ 0x180428C4C (sub_180428C4C.c)
 *     sub_1804290C0 @ 0x1804290C0 (sub_1804290C0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 */

__int64 __fastcall sub_180428BD0(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rbx
  char *v5; // rdi
  void *v7; // [rsp+20h] [rbp-18h]

  v3 = 0LL;
  if ( a2 )
  {
    v5 = (char *)(a1 + 56);
    if ( *(_QWORD *)(a1 + 56)
      || (int)sub_180019B04(
                hInstance,
                50127LL,
                a3,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                v7,
                v5) >= 0 )
    {
      return sub_18002B5B4((__int64)hInstance, (__int64)L"%1\n\n%2", a2, *(_QWORD *)v5);
    }
  }
  return v3;
}
