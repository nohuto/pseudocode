/*
 * XREFs of ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1800C98C4
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1800C980C (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1800C9994 (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::_NormalizePath(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  DWORD v4; // ebx
  DWORD v5; // eax
  CControlPanelFolder *v6; // rcx
  DWORD ShortPathNameW; // eax
  DWORD LastError; // ecx
  WCHAR Dst[528]; // [rsp+20h] [rbp-438h] BYREF

  v4 = 0;
  *a3 = 0;
  v5 = ExpandEnvironmentStringsW(a2, Dst, 0x20Bu);
  if ( v5 )
  {
    if ( v5 > 0x20B )
    {
      return 122;
    }
    else
    {
      CControlPanelFolder::_TrimSpaces(v6, Dst);
      ShortPathNameW = GetShortPathNameW(Dst, a3, 0x20Bu);
      if ( ShortPathNameW )
      {
        if ( ShortPathNameW > 0x20B )
          return 122;
        return v4;
      }
      else
      {
        LastError = GetLastError();
        if ( ((LastError - 2) & 0xFFFFFFFC) == 0 && LastError != 4 )
          return (unsigned __int16)StringCchCopyW((char *)a3, 523LL, (char *)Dst);
      }
    }
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}
