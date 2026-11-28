/*
 * XREFs of GetCalendarInfoEx @ 0x18003B4F0
 * Callers:
 *     <none>
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x18003A178 (FindNamedLocaleHashNode.c)
 *     GetNameHashValue @ 0x18003B660 (GetNameHashValue.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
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
  int v10; // esi
  __int64 SystemLocaleHashNode; // rbx
  __int16 *v12; // r9
  int v13; // r8d
  LPCWSTR v14; // rdx
  WCHAR v15; // r10
  __int16 v16; // r11
  __int16 v17; // r10
  __int16 v18; // cx
  const wchar_t *v20; // r8
  LPCWSTR v21; // rdx
  WCHAR v22; // cx
  WCHAR v23; // ax
  wchar_t v24; // r10
  __int16 v25; // r9
  __int16 v26; // cx

  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      SystemLocaleHashNode = gpInvLocHashN;
      goto LABEL_21;
    }
    v10 = 85;
    SystemLocaleHashNode = *((_QWORD *)qword_18026D210 + (int)GetNameHashValue(lpLocaleName));
    if ( SystemLocaleHashNode )
    {
      while ( 2 )
      {
        v12 = *(__int16 **)(SystemLocaleHashNode + 24);
        v13 = 85;
        v14 = lpLocaleName;
        while ( 1 )
        {
          v15 = *v14;
          if ( !*v14 )
            break;
          v16 = *v12;
          if ( !*v12 )
            break;
          v17 = v15 | 0x20;
          if ( (unsigned __int16)(*v14 - 65) > 0x19u )
            v17 = *v14;
          v18 = v16 | 0x20;
          if ( (unsigned __int16)(v16 - 65) > 0x19u )
            v18 = *v12;
          if ( v17 == 95 )
            v17 = 45;
          if ( v18 == 95 )
            v18 = 45;
          if ( v17 != v18 )
            goto LABEL_29;
          --v13;
          ++v14;
          ++v12;
          if ( v13 <= 0 )
          {
            v15 = *v14;
            break;
          }
        }
        if ( !v15 && !*v12 )
          goto LABEL_20;
LABEL_29:
        SystemLocaleHashNode = *(_QWORD *)(SystemLocaleHashNode + 88);
        if ( SystemLocaleHashNode )
          continue;
        break;
      }
    }
    v20 = L"!x-sys-default-locale";
    v21 = lpLocaleName;
    while ( 1 )
    {
      v22 = *v21;
      v23 = *v21;
      if ( !*v21 )
        break;
      v24 = *v20;
      if ( !*v20 )
        break;
      v25 = v22 | 0x20;
      if ( (unsigned __int16)(v22 - 65) > 0x19u )
        v25 = *v21;
      v26 = v24 | 0x20;
      if ( (unsigned __int16)(v24 - 65) > 0x19u )
        v26 = *v20;
      if ( v25 == 95 )
        v25 = 45;
      if ( v26 == 95 )
        v26 = 45;
      if ( v25 != v26 )
        goto LABEL_20;
      --v10;
      ++v21;
      ++v20;
      if ( v10 <= 0 )
      {
        v23 = *v21;
        break;
      }
    }
    if ( !v23 && !*v20 )
      SystemLocaleHashNode = GetSystemLocaleHashNode();
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL, Calendar, lpReserved) + 16);
  }
LABEL_20:
  if ( !SystemLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SystemLocaleHashNode = FindNamedLocaleHashNode((__int64)lpLocaleName);
    if ( !SystemLocaleHashNode )
      SystemLocaleHashNode = (__int64)MakeNamedLocaleHashNode(lpLocaleName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
LABEL_21:
  if ( SystemLocaleHashNode && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker(
             (LPCWSTR)SystemLocaleHashNode,
             Calendar,
             lpCalData,
             CalType,
             lpCalData,
             cchData,
             lpValue);
  SetLastError_0(0x57u);
  return 0;
}
