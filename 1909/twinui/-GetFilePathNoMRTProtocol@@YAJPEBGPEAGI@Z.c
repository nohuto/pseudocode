/*
 * XREFs of ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18043BE08
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180416D5C (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18043A174 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18008CA00 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall GetFilePathNoMRTProtocol(unsigned __int16 *a1, char *a2)
{
  int v4; // ebx
  int v5; // edx
  unsigned __int64 cchCount1; // [rsp+58h] [rbp+20h] BYREF

  v4 = StringCchLengthW(a1, 0x104uLL, &cchCount1);
  if ( v4 >= 0 )
  {
    v5 = 11;
    if ( (int)cchCount1 < 11 )
      v5 = cchCount1;
    if ( CompareStringOrdinal((LPCWCH)a1, v5, L"ms-appx:///", 11, 1) == 2 )
    {
      v4 = StringCchCopyW(a2, 260LL, (char *)a1 + 22);
      if ( v4 >= 0 )
        FixSlashesAndColonW(a2);
    }
    else
    {
      return (unsigned int)StringCchCopyW(a2, 260LL, (char *)a1);
    }
  }
  return (unsigned int)v4;
}
