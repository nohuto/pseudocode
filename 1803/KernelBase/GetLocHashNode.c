/*
 * XREFs of GetLocHashNode @ 0x180010B60
 * Callers:
 *     LCIDToLocaleName @ 0x18000F4A0 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 *     VerpQueryValue @ 0x180010E30 (VerpQueryValue.c)
 *     lstrcmpW @ 0x180011340 (lstrcmpW.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180013940 (LCMapStringW.c)
 *     GetStringTypeExW @ 0x180046C70 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x1800559B0 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x1800145E0 (FindLocaleHashNode.c)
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
