/*
 * XREFs of sub_1C0022FD0 @ 0x1C0022FD0
 * Callers:
 *     sub_1C0022CF0 @ 0x1C0022CF0 (sub_1C0022CF0.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1C0022FD0(__int64 a1, int a2, _DWORD *a3)
{
  __int64 *v3; // rdi
  int v4; // r10d
  unsigned int v5; // eax
  int v9; // r11d
  unsigned int v10; // r14d
  __int64 v11; // rsi
  __int64 v12; // rdx
  char v13; // r9
  _BYTE *v14; // r8
  unsigned int v15; // ecx
  __int64 v16; // r10
  __int64 v17; // r9
  char v18; // r8
  unsigned int i; // eax
  __int64 v20; // rdx

  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v9 = -1;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL);
  if ( v10 != 1 )
  {
    v11 = *(_QWORD *)(a1 + 88);
    while ( 1 )
    {
      v12 = *(_QWORD *)(v11 + 16LL * v5);
      v13 = *(_BYTE *)(v12 + 5);
      if ( v13 == 13 || *(_BYTE *)(a1 + 1364) && v13 == 1 && !*(_BYTE *)(v12 + 7) )
        goto LABEL_17;
      if ( v4 == a2 )
        goto LABEL_19;
      v14 = *(_BYTE **)(v11 + 16LL * (v5 + 1));
      if ( v13 == 1 )
        break;
      v9 = -1;
      if ( !v14[3] )
        goto LABEL_16;
LABEL_17:
      if ( ++v5 >= v10 - 1 )
        goto LABEL_18;
    }
    v15 = v5;
    if ( v9 != -1 )
      v15 = v9;
    v9 = v15;
    if ( v14[5] == 1 && *(_BYTE *)(*(_QWORD *)(v11 + 16LL * v15) + 6LL) != v14[6] )
      goto LABEL_17;
    v9 = -1;
LABEL_16:
    ++v4;
    goto LABEL_17;
  }
LABEL_18:
  if ( v4 != a2 )
  {
    *a3 = 0;
    return v3;
  }
LABEL_19:
  v16 = *(_QWORD *)(a1 + 88);
  v3 = (__int64 *)(v16 + 16LL * v5);
  *a3 = 1;
  v17 = *v3;
  v18 = *(_BYTE *)(*v3 + 5);
  if ( v18 == 13 )
    return 0LL;
  if ( *(_BYTE *)(a1 + 1364) )
  {
    if ( v18 != 1 )
      return v3;
    if ( !*(_BYTE *)(v17 + 7) )
      return 0LL;
  }
  else if ( v18 != 1 )
  {
    return v3;
  }
  for ( i = v5 + 1; i < v10; ++i )
  {
    v20 = *(_QWORD *)(v16 + 16LL * i);
    if ( *(_BYTE *)(v20 + 5) != v18 )
      break;
    if ( *(_BYTE *)(v20 + 6) == *(_BYTE *)(v17 + 6) )
      break;
    ++*a3;
  }
  return v3;
}
