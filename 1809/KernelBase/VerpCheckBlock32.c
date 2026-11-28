/*
 * XREFs of VerpCheckBlock32 @ 0x180033A38
 * Callers:
 *     VerpQueryValue @ 0x180035810 (VerpQueryValue.c)
 * Callees:
 *     StringCbLengthW @ 0x180033AAC (StringCbLengthW.c)
 */

char *__fastcall VerpCheckBlock32(unsigned __int16 *a1, unsigned int a2)
{
  unsigned __int16 *v3; // r11
  unsigned int v4; // ecx
  __int64 v5; // rax
  size_t pcbLength; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)a2 < 8 )
    return 0LL;
  if ( *a1 < 8u )
    return 0LL;
  if ( *a1 > a2 )
    return 0LL;
  if ( StringCbLengthW(a1 + 3, *a1 - 6LL, &pcbLength) < 0 )
    return 0LL;
  v4 = v3[1] + ((pcbLength + 11) & 0xFFFFFFFC);
  if ( v4 > *v3 )
    return 0LL;
  v5 = (v4 + 3) & 0xFFFFFFFC;
  if ( (unsigned int)v5 >= a2 )
    v5 = a2;
  return (char *)v3 + v5;
}
