/*
 * XREFs of sub_1C000E9C0 @ 0x1C000E9C0
 * Callers:
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 *     sub_1C002EE68 @ 0x1C002EE68 (sub_1C002EE68.c)
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C0017360 @ 0x1C0017360 (sub_1C0017360.c)
 */

__int64 __fastcall sub_1C000E9C0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  char *v4; // r9
  __int64 v5; // r11
  unsigned int v6; // r8d
  int v7; // eax
  char *v8; // rcx
  unsigned int v9; // ecx

  v1 = 0LL;
  *(_DWORD *)(a1 + 156) = 0;
  for ( result = 0LL; (unsigned int)v1 < *(_DWORD *)(a1 + 112); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(char **)(a1 + 80);
    v5 = *(_QWORD *)(a1 + 104) + 8 * v1;
    if ( !v4 )
      goto LABEL_7;
    if ( v4 == MmBadPointer )
      goto LABEL_7;
    v6 = *(_DWORD *)(a1 + 96);
    v7 = 0;
    if ( !v6 )
      goto LABEL_7;
    while ( 1 )
    {
      v8 = &v4[352 * v7];
      if ( *(_DWORD *)v8 == *(unsigned __int8 *)(v5 + 1) )
        break;
      if ( ++v7 >= v6 )
        goto LABEL_7;
    }
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v5 + 2);
      result = *(unsigned int *)(a1 + 156);
      if ( v9 > (unsigned int)result )
      {
        *(_DWORD *)(a1 + 156) = v9;
        result = v9;
      }
    }
    else
    {
LABEL_7:
      sub_1C0017360(a1, *(unsigned __int8 *)(v5 + 1));
      result = *(unsigned int *)(a1 + 156);
    }
  }
  if ( !(_DWORD)result )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
    {
      return 0LL;
    }
    else
    {
      sub_1C000C1A0(*(_QWORD *)(a1 + 600), 2, 5, 10, (__int64)&unk_1C001E668, *(_QWORD *)a1);
      return *(unsigned int *)(a1 + 156);
    }
  }
  return result;
}
