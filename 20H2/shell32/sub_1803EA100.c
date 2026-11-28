/*
 * XREFs of sub_1803EA100 @ 0x1803EA100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_1803EA100(__int64 a1, char *a2, unsigned __int16 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  return sub_180019B04(
           hInstance,
           *(unsigned int *)(a1 + 16),
           a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v4,
           a2);
}
