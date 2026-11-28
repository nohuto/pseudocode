/*
 * XREFs of GetLocHashNode @ 0x18001991C
 * Callers:
 *     LCIDToLocaleName @ 0x180019700 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180019A70 (Internal_EnumSystemLocales.c)
 *     LCMapStringW @ 0x18001BAE0 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x18001D180 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     lstrcmpW @ 0x1800217F0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x180021E60 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180022640 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x1800620B0 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x180011B90 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x1800199A4 (FindLocaleHashNode.c)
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
