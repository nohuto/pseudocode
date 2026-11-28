/*
 * XREFs of sub_180468AA0 @ 0x180468AA0
 * Callers:
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18046C9C8 @ 0x18046C9C8 (sub_18046C9C8.c)
 *     sub_18046D1A4 @ 0x18046D1A4 (sub_18046D1A4.c)
 */

__int64 __fastcall sub_180468AA0(__int64 a1, char *a2)
{
  int v4; // eax
  void *v6; // [rsp+20h] [rbp-38h]
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  *(_QWORD *)a2 = 0LL;
  if ( !(*(unsigned int *)(*(_QWORD *)(a1 + 8) + 40LL)
       + ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 8) + 44LL) << 32)) )
    return sub_180019B04(hInstance, 33195LL, 0, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v6, a2);
  v4 = sub_18046D1A4();
  v7 = 64;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL);
  return sub_18046C9C8(a1, (unsigned int)&xmmword_180610780, (unsigned int)&v7, v4, (__int64)a2);
}
