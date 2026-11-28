/*
 * XREFs of sub_180559A68 @ 0x180559A68
 * Callers:
 *     sub_180367570 @ 0x180367570 (sub_180367570.c)
 *     sub_180367740 @ 0x180367740 (sub_180367740.c)
 *     sub_180367CC0 @ 0x180367CC0 (sub_180367CC0.c)
 *     sub_180367D20 @ 0x180367D20 (sub_180367D20.c)
 *     sub_180367FE0 @ 0x180367FE0 (sub_180367FE0.c)
 *     sub_180368520 @ 0x180368520 (sub_180368520.c)
 *     sub_18036A13C @ 0x18036A13C (sub_18036A13C.c)
 * Callees:
 *     sub_1800B3278 @ 0x1800B3278 (sub_1800B3278.c)
 *     sub_180559AAC @ 0x180559AAC (sub_180559AAC.c)
 */

__int64 __fastcall sub_180559A68(_DWORD *a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  result = sub_1800B3278(&v4, 0LL, 0LL, &v3);
  if ( (int)result >= 0 )
    return sub_180559AAC(v4, v3, a1);
  return result;
}
