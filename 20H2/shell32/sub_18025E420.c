/*
 * XREFs of sub_18025E420 @ 0x18025E420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_18025E420(__int64 a1, __int64 a2, char *a3)
{
  bool v3; // zf
  __int64 v4; // rdx
  void *v6; // [rsp+20h] [rbp-18h]

  v3 = a2 == 0;
  v4 = 31448LL;
  if ( !v3 )
    v4 = 37459LL;
  return sub_180019B04(
           hInstance,
           v4,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v6,
           a3);
}
