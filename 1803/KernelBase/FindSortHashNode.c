/*
 * XREFs of FindSortHashNode @ 0x180014470
 * Callers:
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     SortGetToken @ 0x180068120 (SortGetToken.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindSortHashNode(_WORD *a1, __int64 a2, __int64 *a3)
{
  int v4; // r15d
  __int16 v7; // ax
  int v8; // r10d
  _WORD *i; // r9
  __int16 v10; // dx
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned int v13; // esi
  int v14; // r9d
  unsigned __int16 *v15; // r10
  unsigned __int16 *v16; // r8
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // r11
  unsigned __int16 v20; // cx
  int v21; // edx
  unsigned __int16 v22; // cx
  __int64 result; // rax
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // rax

  v4 = 1;
  if ( a1 )
  {
    v7 = 12;
    v8 = 10;
    for ( i = a1; *i; v7 = (2 * v7) ^ v10 )
    {
      if ( !v8 )
        break;
      v10 = *i++ & 0xDF;
      --v8;
    }
    v11 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v7)
         + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v7) >> 8)) & 0x7F;
    v12 = g_pSortHash[v11];
    if ( v12 )
    {
      v13 = *(_DWORD *)(a2 + 4) & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v13 == (*(_DWORD *)(v12 + 216) & 0xFFFFFF00) )
        {
          v14 = 85;
          v15 = (unsigned __int16 *)(v12 + 16);
          v16 = a1;
          while ( 1 )
          {
            v17 = *v16;
            v18 = *v16;
            if ( !*v16 )
              break;
            v19 = *v15;
            if ( !*v15 )
              break;
            v20 = v17 | 0x20;
            if ( (unsigned __int16)(v17 - 65) > 0x19u )
              v20 = *v16;
            v21 = v20;
            v22 = v19 | 0x20;
            if ( (unsigned __int16)(v19 - 65) > 0x19u )
              v22 = *v15;
            if ( v21 != v22 )
              goto LABEL_24;
            --v14;
            ++v16;
            ++v15;
            if ( v14 <= 0 )
            {
              v18 = *v16;
              break;
            }
          }
          if ( !v18 && !*v15 )
            break;
        }
LABEL_24:
        v12 = *(_QWORD *)(v12 + 8);
        ++v4;
        if ( !v12 )
          return v12;
      }
      result = v12;
      if ( a3 )
        *a3 = v11 | (v4 << 16);
    }
    else
    {
      return v12;
    }
  }
  else
  {
    v24 = *(_DWORD *)(a2 + 4);
    v25 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ BYTE1(v24)) & 0x7F;
    v26 = g_pSortGuidHash[v25];
    if ( v26 )
    {
      v27 = v24 & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v27 == (*(_DWORD *)(v26 + 216) & 0xFFFFFF00) )
        {
          v28 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v26 + 200);
          if ( !v28 )
            v28 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v26 + 208);
          if ( !v28 )
            break;
        }
        v26 = *(_QWORD *)(v26 + 192);
        ++v4;
        if ( !v26 )
          return v26;
      }
      result = v26;
      if ( a3 )
        *a3 = v25 | (v4 << 16) | 0x8000;
    }
    else
    {
      return v26;
    }
  }
  return result;
}
