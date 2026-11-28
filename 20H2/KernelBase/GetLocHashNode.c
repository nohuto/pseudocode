/*
 * XREFs of GetLocHashNode @ 0x18001B07C
 * Callers:
 *     LCIDToLocaleName @ 0x18001AE60 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18001B1D0 (Internal_EnumSystemLocales.c)
 *     LCMapStringW @ 0x18001D260 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x18001E900 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     GetStringTypeExW @ 0x1800240B0 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x180054FF0 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x180018234 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x18001B104 (FindLocaleHashNode.c)
 */

__int64 __fastcall GetLocHashNode(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 LocaleHashNode; // rbx
  unsigned int v6; // ecx

  v3 = a1;
  LocaleHashNode = FindLocaleHashNode(a1);
  if ( !LocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(v3);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode(v6);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(LocaleHashNode + 96);
  return LocaleHashNode;
}
