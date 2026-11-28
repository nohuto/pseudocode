/*
 * XREFs of GetConstructedLanguageName @ 0x1800AE16C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetStringTableEntry @ 0x180020A00 (GetStringTableEntry.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18005A07C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCatExW @ 0x1800B0E14 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(unsigned __int16 *a1, __int64 a2, __int64 NamedLocaleHashNode, int a4)
{
  unsigned __int16 *v5; // rdi
  unsigned int StringTableEntry; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  char *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r8
  signed __int64 v12; // r9
  __int16 v13; // cx
  char *v14; // rcx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  char *v18; // rdx
  __int64 v19; // rax
  signed __int64 v20; // r9
  __int16 v21; // r8
  char *v22; // rax
  size_t v23; // rdx
  const wchar_t *v24; // r8
  size_t *v25; // [rsp+20h] [rbp-18h]
  DWORD v26; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  ppszDestEnd = a1;
  v5 = a1;
  StringTableEntry = 0;
  if ( a4 )
  {
    StringTableEntry = GetStringTableEntry(0x1000u, a1, 80, 1);
  }
  else
  {
    v7 = 80LL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v7;
    }
    while ( v7 );
    if ( v7 )
      v8 = 80 - v7;
    else
      v8 = 0LL;
    if ( !v7 )
      return StringTableEntry;
    v9 = (char *)&v5[v8];
    v10 = 80 - v8;
    if ( v8 != 80 )
    {
      v11 = 2147483646LL;
      v12 = (char *)L"Unknown Language" - v9;
      do
      {
        if ( !v11 )
          break;
        v13 = *(_WORD *)&v9[v12];
        if ( !v13 )
          break;
        *(_WORD *)v9 = v13;
        --v11;
        v9 += 2;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 2;
    if ( v10 )
      v14 = v9;
    *(_WORD *)v14 = 0;
    if ( !v10 )
      return StringTableEntry;
  }
  v16 = 80LL;
  v17 = v5;
  do
  {
    if ( !*v17 )
      break;
    ++v17;
    --v16;
  }
  while ( v16 );
  if ( !v16 )
    return StringTableEntry;
  v18 = (char *)&v5[80 - v16];
  if ( v16 != 0 )
  {
    v19 = 2147483646LL;
    v20 = (char *)L" (" - v18;
    do
    {
      if ( !v19 )
        break;
      v21 = *(_WORD *)&v18[v20];
      if ( !v21 )
        break;
      *(_WORD *)v18 = v21;
      --v19;
      v18 += 2;
      --v16;
    }
    while ( v16 );
  }
  v22 = v18 - 2;
  if ( v16 )
    v22 = v18;
  *(_WORD *)v22 = 0;
  if ( !v16 )
    return StringTableEntry;
  if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) == 0 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(*(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 16), 0);
  if ( !NamedLocaleHashNode
    || (int)StringCchCatW(v5, 80LL, *(char **)(NamedLocaleHashNode + 8)) < 0
    || StringCchCatExW(v5, v23, v24, &ppszDestEnd, v25, v26) < 0 )
  {
    return StringTableEntry;
  }
  return ppszDestEnd - v5;
}
