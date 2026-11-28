/*
 * XREFs of sub_1802273D0 @ 0x1802273D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011A24 @ 0x180011A24 (sub_180011A24.c)
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_1802273D0(__int64 a1, unsigned int a2, __int64 a3, char *a4)
{
  void *v5; // [rsp+20h] [rbp-28h]
  char *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return sub_180019B04(hInstance, 4131LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v5, a4);
  if ( (a2 & 0x2000000) == 0 )
    return sub_180003C20(a1, a2, a3, a4);
  v6 = a4;
  return sub_180011A24(a1 - 8, a2, a3, &v6);
}
