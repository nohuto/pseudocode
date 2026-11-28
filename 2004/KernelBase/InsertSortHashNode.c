/*
 * XREFs of InsertSortHashNode @ 0x18004034C
 * Callers:
 *     MakeSortHashNode @ 0x1800401C8 (MakeSortHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x18001A174 (NlsCompareLocaleNames.c)
 *     GetSortHashValue @ 0x180022EF0 (GetSortHashValue.c)
 */

signed __int64 __fastcall InsertSortHashNode(signed __int64 a1, __int64 *a2, int a3)
{
  int v3; // r11d
  int v4; // edi
  int SortHashValue; // eax
  __int64 v9; // r15
  __int64 *v10; // rdx
  signed __int64 v11; // rbp
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r8
  volatile signed __int64 *v15; // r9
  signed __int64 v16; // rcx
  __int64 v18; // rax
  unsigned int v19; // r14d

  v3 = 1;
  v4 = 1;
  if ( a3 )
  {
    SortHashValue = GetSortHashValue((__int16 *)(a1 + 16), *(_DWORD *)(a1 + 216));
    v9 = SortHashValue;
    v10 = &g_pSortHash[SortHashValue];
    v11 = *v10;
    *(_QWORD *)(a1 + 8) = 0LL;
    do
    {
      if ( v11 )
      {
        v19 = *(_DWORD *)(a1 + 216) & 0xFFFFFF00;
        do
        {
          if ( (*(_DWORD *)(v11 + 216) & 0xFFFFFF00) == v19 )
          {
            if ( !(unsigned int)NlsCompareLocaleNames(
                                  (unsigned __int16 *)(v11 + 16),
                                  (unsigned __int16 *)(a1 + 16),
                                  85,
                                  v3) )
            {
              if ( a2 )
                *a2 = v9 | (v4 << 16);
              return v11;
            }
            v3 = 1;
          }
          v10 = (__int64 *)(v11 + 8);
          v4 += v3;
          v11 = *(_QWORD *)(v11 + 8);
        }
        while ( v11 );
      }
      v11 = _InterlockedCompareExchange64(v10, a1, 0LL);
    }
    while ( v11 );
    if ( a2 )
      *a2 = v9 | (v4 << 16);
  }
  v12 = *(_QWORD *)(a1 + 200) - NLS_GUID_NULL;
  if ( !v12 )
    v12 = *(_QWORD *)(a1 + 208);
  if ( !v12 )
    return a1;
  v13 = v3;
  v14 = ((unsigned __int8)*(_DWORD *)(a1 + 200) ^ (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 216))) & 0x7F;
  v15 = (volatile signed __int64 *)&_ImageBase + v14 + 334036;
  v16 = *v15;
  *(_QWORD *)(a1 + 192) = 0LL;
  while ( !v16 )
  {
LABEL_12:
    v16 = _InterlockedCompareExchange64(v15, a1, 0LL);
    if ( !v16 )
    {
      if ( a2 )
        *a2 = v14 | (v13 << 16) | 0x8000;
      return a1;
    }
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) == (*(_DWORD *)(a1 + 216) & 0xFFFFFF00) )
    {
      v18 = *(_QWORD *)(v16 + 200) - *(_QWORD *)(a1 + 200);
      if ( !v18 )
        v18 = *(_QWORD *)(v16 + 208) - *(_QWORD *)(a1 + 208);
      if ( !v18 )
        break;
    }
    v15 = (volatile signed __int64 *)(v16 + 192);
    v13 += v3;
    v16 = *(_QWORD *)(v16 + 192);
    if ( !v16 )
      goto LABEL_12;
  }
  if ( a2 )
    *a2 = v14 | (v13 << 16) | 0x8000;
  if ( a3 )
    return a1;
  return v16;
}
