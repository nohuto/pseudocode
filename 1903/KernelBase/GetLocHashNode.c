/*
 * XREFs of GetLocHashNode @ 0x180042988
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800372F0 (Internal_EnumSystemLocales.c)
 *     VerpQueryValue @ 0x18003AA90 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003AF00 (lstrcmpW.c)
 *     GetLocaleInfoW @ 0x18003BB30 (GetLocaleInfoW.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DDC0 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetStringTypeExW @ 0x180042140 (GetStringTypeExW.c)
 *     LCIDToLocaleName @ 0x180042770 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x180063DA0 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x180015270 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x180042A10 (FindLocaleHashNode.c)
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
