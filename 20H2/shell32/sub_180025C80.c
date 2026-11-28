/*
 * XREFs of sub_180025C80 @ 0x180025C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_180025C80(__int64 a1, __int64 a2, char *a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return sub_180019B04(
           hInstance,
           *(_DWORD *)(a1 + 36) != 0 ? 31261 : 31263,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v4,
           a3);
}
