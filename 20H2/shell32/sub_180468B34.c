/*
 * XREFs of sub_180468B34 @ 0x180468B34
 * Callers:
 *     sub_180468784 @ 0x180468784 (sub_180468784.c)
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18046C9C8 @ 0x18046C9C8 (sub_18046C9C8.c)
 */

__int64 __fastcall sub_180468B34(__int64 a1, char *a2)
{
  void *v3; // [rsp+20h] [rbp-38h]
  __int16 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  *(_QWORD *)a2 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL) == -1LL )
    return sub_180019B04(
             hInstance,
             33196LL,
             0xFFFFu,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
             v3,
             a2);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL);
  v4 = 21;
  return sub_18046C9C8(a1, (unsigned int)&key, (unsigned int)&v4, 0, (__int64)a2);
}
