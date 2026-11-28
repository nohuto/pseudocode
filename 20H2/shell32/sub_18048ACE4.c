/*
 * XREFs of sub_18048ACE4 @ 0x18048ACE4
 * Callers:
 *     sub_18048C0D4 @ 0x18048C0D4 (sub_18048C0D4.c)
 *     sub_18053E704 @ 0x18053E704 (sub_18053E704.c)
 *     sub_18053FA60 @ 0x18053FA60 (sub_18053FA60.c)
 *     sub_18053FE80 @ 0x18053FE80 (sub_18053FE80.c)
 *     sub_18054D760 @ 0x18054D760 (sub_18054D760.c)
 *     sub_18054E9D0 @ 0x18054E9D0 (sub_18054E9D0.c)
 *     sub_180553FC0 @ 0x180553FC0 (sub_180553FC0.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_18048AB38 @ 0x18048AB38 (sub_18048AB38.c)
 *     sub_18048ABB8 @ 0x18048ABB8 (sub_18048ABB8.c)
 */

__int64 __fastcall sub_18048ACE4(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v4; // rax
  void *v5; // rbx

  v4 = sub_18048AB38(a2, a3);
  v5 = v4;
  if ( v4 )
  {
    if ( (unsigned int)sub_18009ED20(a1, 0x7FFFFFFF, (__int64)v4) != -1 )
      return 1LL;
    sub_18048ABB8((__int64)v5);
    LocalFree(v5);
  }
  return 0LL;
}
