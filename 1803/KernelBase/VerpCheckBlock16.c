/*
 * XREFs of VerpCheckBlock16 @ 0x1800A190C
 * Callers:
 *     VerpQueryValue16 @ 0x1800A1984 (VerpQueryValue16.c)
 * Callees:
 *     StringCchLengthA @ 0x1800A18AC (StringCchLengthA.c)
 */

const char *__fastcall VerpCheckBlock16(const char *a1, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // r11d
  unsigned int v6; // ecx
  __int64 v7; // rax
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 < 6 )
    return 0LL;
  if ( *(_WORD *)a1 < 6u )
    return 0LL;
  v4 = *(unsigned __int16 *)a1;
  if ( v4 > a2 )
    return 0LL;
  if ( StringCchLengthA(a1 + 4, *(unsigned __int16 *)a1 - 4LL, &pcchLength) < 0 )
    return 0LL;
  v6 = *((unsigned __int16 *)a1 + 1) + ((pcchLength + 8) & 0xFFFFFFFC);
  if ( v6 > v4 )
    return 0LL;
  v7 = (v6 + 3) & 0xFFFFFFFC;
  if ( (unsigned int)v7 >= v5 )
    v7 = v5;
  return &a1[v7];
}
