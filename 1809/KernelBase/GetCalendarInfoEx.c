/*
 * XREFs of GetCalendarInfoEx @ 0x180035DE0
 * Callers:
 *     <none>
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 */

int __stdcall GetCalendarInfoEx(
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  char *v7; // rdi
  LPCWSTR v10; // r8
  unsigned int v11; // eax
  int v12; // r9d
  int v13; // edx
  int v14; // esi
  __int64 v15; // rdx
  __int64 i; // rbx
  unsigned __int16 *v17; // r11
  int v18; // r9d
  char *v19; // r10
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // cx
  int v23; // r8d
  const wchar_t *v25; // r9
  char *v26; // r8
  unsigned __int16 v27; // r10
  unsigned __int16 v28; // ax
  wchar_t v29; // cx

  v7 = (char *)lpLocaleName;
  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      i = gpInvLocHashN;
      goto LABEL_20;
    }
    v10 = lpLocaleName;
    v11 = 12;
    v12 = 10;
    do
    {
      if ( !v12 )
        break;
      lpLocaleName = (LPCWSTR)(2 * v11);
      v13 = *v10++ & 0xDF;
      --v12;
      v11 = (unsigned int)lpLocaleName ^ v13;
    }
    while ( *v10 );
    v14 = 85;
    v15 = ((_BYTE)v11 + BYTE1(v11)) & 0x7F;
    for ( i = *((_QWORD *)qword_180268470 + v15); i; i = *(_QWORD *)(i + 88) )
    {
      v17 = *(unsigned __int16 **)(i + 24);
      v18 = 85;
      v19 = v7;
      while ( 1 )
      {
        v20 = *(_WORD *)v19;
        v21 = *(_WORD *)v19;
        if ( !*(_WORD *)v19 )
          break;
        v15 = *v17;
        if ( !(_WORD)v15 )
          break;
        v22 = v15 | 0x20;
        if ( (unsigned __int16)(v15 - 65) > 0x19u )
          v22 = *v17;
        v15 = v22;
        lpLocaleName = (LPCWSTR)v20;
        LOWORD(lpLocaleName) = v20 | 0x20;
        if ( (unsigned __int16)(v20 - 65) > 0x19u )
          LOWORD(lpLocaleName) = *(_WORD *)v19;
        v23 = (unsigned __int16)lpLocaleName - (_DWORD)v15;
        if ( (unsigned __int16)lpLocaleName != (_DWORD)v15 )
          goto LABEL_30;
        --v18;
        v19 += 2;
        ++v17;
        if ( v18 <= 0 )
        {
          v21 = *(_WORD *)v19;
          break;
        }
      }
      if ( !v21 && !*v17 )
        goto LABEL_19;
      v23 = -1;
      if ( v21 )
        v23 = 1;
LABEL_30:
      if ( !v23 )
        goto LABEL_19;
    }
    v25 = L"!x-sys-default-locale";
    v26 = v7;
    while ( 1 )
    {
      v27 = *(_WORD *)v26;
      v28 = *(_WORD *)v26;
      if ( !*(_WORD *)v26 )
        break;
      v15 = *v25;
      if ( !(_WORD)v15 )
        break;
      v29 = v15 | 0x20;
      if ( (unsigned __int16)(v15 - 65) > 0x19u )
        v29 = *v25;
      v15 = v29;
      lpLocaleName = (LPCWSTR)v27;
      LOWORD(lpLocaleName) = v27 | 0x20;
      if ( (unsigned __int16)(v27 - 65) > 0x19u )
        LOWORD(lpLocaleName) = *(_WORD *)v26;
      if ( (unsigned __int16)lpLocaleName != (_DWORD)v15 )
        goto LABEL_19;
      --v14;
      v26 += 2;
      ++v25;
      if ( v14 <= 0 )
      {
        v28 = *(_WORD *)v26;
        break;
      }
    }
    if ( !v28 && !*v25 )
      i = GetSystemLocaleHashNode(lpLocaleName, v15, v26);
  }
  else
  {
    i = *(_QWORD *)(GetCurrentNlsCache(0LL, Calendar, lpReserved) + 16);
  }
LABEL_19:
  if ( !i )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = FindNamedLocaleHashNode((__int64)v7);
    if ( !i )
      i = (__int64)MakeNamedLocaleHashNode(v7, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
LABEL_20:
  if ( i && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((LPCWSTR)i, Calendar, lpCalData, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
