/*
 * XREFs of ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x180071744
 * Callers:
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800714CC (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1801D24D4 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1802748C0 (-FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     _vsnwprintf @ 0x18015E5D0 (_vsnwprintf.c)
 *     StringExHandleOtherFlagsW @ 0x18017DAF8 (StringExHandleOtherFlagsW.c)
 */

__int64 StringCchPrintfExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        wchar_t **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        wchar_t *Format,
        ...)
{
  int v8; // ebx
  STRSAFE_LPWSTR v9; // r13
  size_t v10; // r15
  wchar_t *v11; // r8
  unsigned __int64 v12; // rsi
  int v13; // eax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, Format);
  v18 = a4;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 >= 0 )
  {
    ppszDestEnd = pszDest;
    v9 = pszDest;
    pcchRemaining[0] = a2;
    v10 = a2;
    if ( (dwFlags & 0x100) != 0 )
    {
      v11 = word_1802EBAA0;
      if ( Format )
        v11 = Format;
    }
    else
    {
      v11 = Format;
    }
    v8 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( a2 )
        *pszDest = 0;
      goto LABEL_13;
    }
    if ( !a2 )
    {
      if ( !*v11 )
      {
LABEL_38:
        if ( a3 )
          *a3 = v9;
        if ( a4 )
          *a4 = v10;
        return (unsigned int)v8;
      }
      v8 = pszDest != 0LL ? -2147024774 : -2147024809;
      goto LABEL_13;
    }
    v12 = a2 - 1;
    v13 = vsnwprintf(pszDest, a2 - 1, v11, Args);
    if ( v13 < 0 || v13 > v12 )
    {
      v8 = -2147024774;
    }
    else if ( v13 != v12 )
    {
      v12 = v13;
LABEL_12:
      v10 = a2 - v12;
      v9 = &pszDest[v12];
      ppszDestEnd = v9;
      pcchRemaining[0] = a2 - v12;
      if ( v8 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v10 > 1 && 2 * v10 > 2 )
          memset_0(v9 + 1, (unsigned __int8)dwFlags, 2 * v10 - 2);
LABEL_37:
        a4 = v18;
        goto LABEL_38;
      }
LABEL_13:
      if ( (dwFlags & 0x1C00) != 0 && a2 )
      {
        StringExHandleOtherFlagsW(pszDest, 2 * a2, (size_t)v11, &ppszDestEnd, pcchRemaining, dwFlags);
        v9 = ppszDestEnd;
        v10 = pcchRemaining[0];
      }
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024774 )
        return (unsigned int)v8;
      goto LABEL_37;
    }
    pszDest[v12] = 0;
    goto LABEL_12;
  }
  if ( a2 )
    *pszDest = 0;
  return (unsigned int)v8;
}
