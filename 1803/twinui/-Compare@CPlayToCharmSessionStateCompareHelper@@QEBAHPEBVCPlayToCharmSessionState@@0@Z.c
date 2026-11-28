/*
 * XREFs of ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180316AD0
 * Callers:
 *     ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x180315644 (--$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@-$CTSimpleFixedArray@PEAVCPlayToCharm.c)
 * Callees:
 *     WPP_SF_SS @ 0x18021CA48 (WPP_SF_SS.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180316B64 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

__int64 __fastcall CPlayToCharmSessionStateCompareHelper::Compare(
        CPlayToCharmSessionStateCompareHelper *this,
        const struct CPlayToCharmSessionState *a2,
        const struct CPlayToCharmSessionState *a3)
{
  const wchar_t **v3; // rsi
  const wchar_t **v4; // rdi
  int v5; // ebx
  __int64 result; // rax

  v3 = (const wchar_t **)((char *)a2 + 24);
  v4 = (const wchar_t **)((char *)a3 + 24);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (char *)a2 + 24,
         (char *)a3 + 24);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids, *v3, *v4);
  }
  if ( v5 == 2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( v5 == 3 )
    return 1LL;
  return result;
}
