/*
 * XREFs of LocaleNameToLCID @ 0x1800691C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  unsigned int *NamedLocaleHashNode; // rax
  __int64 v4; // r8
  __int64 v5; // rdx

  if ( (dwFlags & 0xF7FFFFFF) != 0 || (NamedLocaleHashNode = GetNamedLocaleHashNode((char *)lpName, 0)) == 0LL )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    if ( (dwFlags & 0x8000000) == 0 )
      NamedLocaleHashNode = (unsigned int *)*((_QWORD *)NamedLocaleHashNode + 12);
    v5 = *NamedLocaleHashNode;
    if ( (((_DWORD)v5 - 3072) & 0xFFFFFBFF) != 0 )
      return *NamedLocaleHashNode;
    else
      return (unsigned int)NlsIsUserDefaultLocale(NamedLocaleHashNode, v5, v4) != 0 ? 3072 : 4096;
  }
}
