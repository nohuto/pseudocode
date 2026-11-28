/*
 * XREFs of sub_180025C40 @ 0x180025C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_180025C40(__int64 a1, __int64 a2, char *a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return sub_180019B04(
           hInstance,
           30340 - (unsigned int)(*(_BYTE *)(a1 + 12) != 0),
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v4,
           a3);
}
