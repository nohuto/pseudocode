/*
 * XREFs of sub_18025E790 @ 0x18025E790
 * Callers:
 *     sub_1802660E0 @ 0x1802660E0 (sub_1802660E0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1802629FC @ 0x1802629FC (sub_1802629FC.c)
 */

__int64 __fastcall sub_18025E790(__int64 a1, __int64 a2, char *a3)
{
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]

  sub_1802629FC(a1 - 32);
  v6 = 31282LL;
  if ( (unsigned int)(*(_DWORD *)(a1 + 20) - 2) > 1 )
    v6 = 31280LL;
  return sub_180019B04(hInstance, v6, v5, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v8, a3);
}
