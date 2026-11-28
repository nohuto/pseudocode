/*
 * XREFs of GetCalendarInfoEx @ 0x180052280
 * Callers:
 *     <none>
 * Callees:
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetCalendarInfoEx(
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  LPCWSTR v10; // r8
  __int16 v11; // ax
  int v12; // r9d
  __int16 v13; // dx
  int v14; // esi
  const WCHAR *i; // rbx
  unsigned __int16 *v16; // r11
  int v17; // r9d
  LPCWSTR v18; // r10
  WCHAR v19; // r8
  WCHAR v20; // ax
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // cx
  int v23; // edx
  unsigned __int16 v24; // cx
  int v25; // r8d
  const wchar_t *v27; // r9
  LPCWSTR v28; // r8
  WCHAR v29; // r10
  WCHAR v30; // ax
  wchar_t v31; // dx
  unsigned __int16 v32; // cx
  int v33; // edx
  unsigned __int16 v34; // cx

  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      i = (const WCHAR *)gpInvLocHashN;
      goto LABEL_20;
    }
    v10 = lpLocaleName;
    v11 = 12;
    v12 = 10;
    do
    {
      if ( !v12 )
        break;
      v13 = *v10++ & 0xDF;
      --v12;
      v11 = (2 * v11) ^ v13;
    }
    while ( *v10 );
    v14 = 85;
    for ( i = (const WCHAR *)*((_QWORD *)qword_18023F510 + (((_BYTE)v11 + HIBYTE(v11)) & 0x7F));
          i;
          i = (const WCHAR *)*((_QWORD *)i + 11) )
    {
      v16 = (unsigned __int16 *)*((_QWORD *)i + 3);
      v17 = 85;
      v18 = lpLocaleName;
      while ( 1 )
      {
        v19 = *v18;
        v20 = *v18;
        if ( !*v18 )
          break;
        v21 = *v16;
        if ( !*v16 )
          break;
        v22 = v21 | 0x20;
        if ( (unsigned __int16)(v21 - 65) > 0x19u )
          v22 = *v16;
        v23 = v22;
        v24 = v19 | 0x20;
        if ( (unsigned __int16)(v19 - 65) > 0x19u )
          v24 = *v18;
        v25 = v24 - v23;
        if ( v24 != v23 )
          goto LABEL_30;
        --v17;
        ++v18;
        ++v16;
        if ( v17 <= 0 )
        {
          v20 = *v18;
          break;
        }
      }
      if ( !v20 && !*v16 )
        goto LABEL_19;
      v25 = -1;
      if ( v20 )
        v25 = 1;
LABEL_30:
      if ( !v25 )
        goto LABEL_19;
    }
    v27 = L"!x-sys-default-locale";
    v28 = lpLocaleName;
    while ( 1 )
    {
      v29 = *v28;
      v30 = *v28;
      if ( !*v28 )
        break;
      v31 = *v27;
      if ( !*v27 )
        break;
      v32 = v31 | 0x20;
      if ( (unsigned __int16)(v31 - 65) > 0x19u )
        v32 = *v27;
      v33 = v32;
      v34 = v29 | 0x20;
      if ( (unsigned __int16)(v29 - 65) > 0x19u )
        v34 = *v28;
      if ( v34 != v33 )
        goto LABEL_19;
      --v14;
      ++v28;
      ++v27;
      if ( v14 <= 0 )
      {
        v30 = *v28;
        break;
      }
    }
    if ( !v30 && !*v27 )
      i = (const WCHAR *)GetSystemLocaleHashNode();
  }
  else
  {
    i = (const WCHAR *)GetCurrentNlsCache(0LL, *(__int64 *)&Calendar)[2];
  }
LABEL_19:
  if ( !i )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = (const WCHAR *)FindNamedLocaleHashNode((unsigned __int16 *)lpLocaleName);
    if ( !i )
      i = (const WCHAR *)MakeNamedLocaleHashNode((__int16 *)lpLocaleName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
LABEL_20:
  if ( i && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker(i, Calendar, lpCalData, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
