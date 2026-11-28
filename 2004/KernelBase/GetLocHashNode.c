/*
 * XREFs of GetLocHashNode @ 0x180019A0C
 * Callers:
 *     LCIDToLocaleName @ 0x1800197F0 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180019B60 (Internal_EnumSystemLocales.c)
 *     LCMapStringW @ 0x18001BBF0 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x18001D290 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     lstrcmpW @ 0x180021BF0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x180022260 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022710 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180022A40 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x180062670 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x180011C50 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x180019A94 (FindLocaleHashNode.c)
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
