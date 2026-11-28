/*
 * XREFs of GetLocaleInfoEx @ 0x180039860
 * Callers:
 *     NlsUpdateSystemLocale @ 0x1800C5600 (NlsUpdateSystemLocale.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  LPCWSTR v8; // r8
  int v9; // edx
  int v10; // r9d
  int v11; // ecx
  int v12; // r14d
  __int64 i; // rbx
  unsigned __int16 *v14; // r11
  int v15; // r10d
  LPCWSTR v16; // r9
  WCHAR v17; // ax
  WCHAR v18; // cx
  unsigned __int16 v19; // r8
  unsigned __int16 v20; // dx
  int v21; // r8d
  unsigned __int16 v22; // dx
  int v23; // eax
  const wchar_t *v25; // r10
  LPCWSTR v26; // r9
  WCHAR v27; // r8
  WCHAR v28; // ax
  wchar_t v29; // dx
  unsigned __int16 v30; // cx
  int v31; // edx
  unsigned __int16 v32; // cx

  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      i = gpInvLocHashN;
      goto LABEL_20;
    }
    v8 = lpLocaleName;
    v9 = 12;
    v10 = 10;
    do
    {
      if ( !v10 )
        break;
      v11 = *v8++ & 0xDF;
      --v10;
      v9 = (2 * v9) ^ v11;
    }
    while ( *v8 );
    v12 = 85;
    for ( i = *((_QWORD *)qword_180268470 + ((v9 + (v9 >> 8)) & 0x7F)); i; i = *(_QWORD *)(i + 88) )
    {
      v14 = *(unsigned __int16 **)(i + 24);
      v15 = 85;
      v16 = lpLocaleName;
      while ( 1 )
      {
        v17 = *v16;
        v18 = *v16;
        if ( !*v16 )
          break;
        v19 = *v14;
        if ( !*v14 )
          break;
        v20 = v19 | 0x20;
        if ( (unsigned __int16)(v19 - 65) > 0x19u )
          v20 = *v14;
        v21 = v20;
        v22 = v17 | 0x20;
        if ( (unsigned __int16)(v17 - 65) > 0x19u )
          v22 = *v16;
        v23 = v22 - v21;
        if ( v22 != v21 )
          goto LABEL_27;
        --v15;
        ++v16;
        ++v14;
        if ( v15 <= 0 )
        {
          v18 = *v16;
          break;
        }
      }
      if ( !v18 && !*v14 )
        goto LABEL_19;
      v23 = -1;
      if ( v18 )
        v23 = 1;
LABEL_27:
      if ( !v23 )
        goto LABEL_19;
    }
    v25 = L"!x-sys-default-locale";
    v26 = lpLocaleName;
    while ( 1 )
    {
      v27 = *v26;
      v28 = *v26;
      if ( !*v26 )
        break;
      v29 = *v25;
      if ( !*v25 )
        break;
      v30 = v29 | 0x20;
      if ( (unsigned __int16)(v29 - 65) > 0x19u )
        v30 = *v25;
      v31 = v30;
      v32 = v27 | 0x20;
      if ( (unsigned __int16)(v27 - 65) > 0x19u )
        v32 = *v26;
      if ( v32 != v31 )
        goto LABEL_19;
      --v12;
      ++v26;
      ++v25;
      if ( v12 <= 0 )
      {
        v28 = *v26;
        break;
      }
    }
    if ( !v28 && !*v25 )
      i = GetSystemLocaleHashNode();
  }
  else
  {
    i = *(_QWORD *)(GetCurrentNlsCache(0LL, *(_QWORD *)&LCType) + 16);
  }
LABEL_19:
  if ( !i )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = FindNamedLocaleHashNode((__int64)lpLocaleName);
    if ( !i )
      i = (__int64)MakeNamedLocaleHashNode((char *)lpLocaleName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
LABEL_20:
  if ( i && cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(i, LCType, lpLCData, (unsigned int)cchData);
  SetLastError_0(0x57u);
  return 0;
}
