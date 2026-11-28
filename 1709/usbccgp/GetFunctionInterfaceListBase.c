/*
 * XREFs of GetFunctionInterfaceListBase @ 0x1C0021C80
 * Callers:
 *     LegacyGroupInterfaces @ 0x1C00219C0 (LegacyGroupInterfaces.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall GetFunctionInterfaceListBase(__int64 a1, int a2, _DWORD *a3)
{
  __int64 *v3; // rdi
  unsigned int v4; // r11d
  int v5; // r10d
  unsigned int v6; // eax
  unsigned int v10; // ebp
  __int64 v11; // r9
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // r8
  __int64 v15; // r10
  __int64 v16; // r9
  char v17; // r8
  unsigned int i; // eax
  __int64 v19; // rdx

  v3 = 0LL;
  v4 = -1;
  v5 = 0;
  v6 = 0;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL);
  if ( v10 != 1 )
  {
    v11 = *(_QWORD *)(a1 + 88);
    do
    {
      v12 = *(_QWORD *)(16LL * v6 + v11);
      v13 = *(_BYTE *)(v12 + 5);
      if ( v13 != 13 && (!*(_BYTE *)(a1 + 1364) || v13 != 1 || *(_BYTE *)(v12 + 7)) )
      {
        if ( v5 == a2 )
          goto LABEL_18;
        if ( v13 == 1 )
        {
          if ( v4 == -1 )
            v4 = v6;
          v14 = *(_QWORD *)(v11 + 16LL * (v6 + 1));
          if ( *(_BYTE *)(v14 + 5) != 1 || *(_BYTE *)(*(_QWORD *)(v11 + 16LL * v4) + 6LL) == *(_BYTE *)(v14 + 6) )
          {
            ++v5;
            v4 = -1;
          }
        }
        else
        {
          v4 = -1;
          if ( !*(_BYTE *)(*(_QWORD *)(v11 + 16LL * (v6 + 1)) + 3LL) )
            ++v5;
        }
      }
      ++v6;
    }
    while ( v6 < v10 - 1 );
  }
  if ( v5 != a2 )
  {
    *a3 = 0;
    return v3;
  }
LABEL_18:
  v15 = *(_QWORD *)(a1 + 88);
  v3 = (__int64 *)(v15 + 16LL * v6);
  *a3 = 1;
  v16 = *v3;
  v17 = *(_BYTE *)(*v3 + 5);
  if ( v17 == 13 )
    return 0LL;
  if ( *(_BYTE *)(a1 + 1364) )
  {
    if ( v17 != 1 )
      return v3;
    if ( !*(_BYTE *)(v16 + 7) )
      return 0LL;
  }
  else if ( v17 != 1 )
  {
    return v3;
  }
  for ( i = v6 + 1; i < v10; ++i )
  {
    v19 = *(_QWORD *)(v15 + 16LL * i);
    if ( *(_BYTE *)(v19 + 5) != v17 )
      break;
    if ( *(_BYTE *)(v19 + 6) == *(_BYTE *)(v16 + 6) )
      break;
    ++*a3;
  }
  return v3;
}
