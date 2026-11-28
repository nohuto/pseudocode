/*
 * XREFs of GetLocHashNode @ 0x18003D768
 * Callers:
 *     lstrcmpW @ 0x180035C80 (lstrcmpW.c)
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     LCIDToLocaleName @ 0x18003D550 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x180056D30 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005D2B0 (SetThreadLocale.c)
 * Callees:
 *     MakeLocHashNode @ 0x18001D194 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x18003D7F0 (FindLocaleHashNode.c)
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
