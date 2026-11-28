/*
 * XREFs of ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1801E9690
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801EAF20 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x18039296C (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     CanIncludeInLibrary @ 0x1804609E0 (CanIncludeInLibrary.c)
 *     LibraryAddLocations @ 0x180461A38 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x180463A7C (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z @ 0x1801E7108 (-GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z.c)
 *     ?IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z @ 0x1801E979C (-IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

__int64 __fastcall IsFastLocation(struct IShellItem *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (unsigned int)GetAttributesFromItem(a1, 0x20000000LL) && (int)IsItemIndexed(a1, a2, &v6) >= 0 )
    return v6 != 0;
  return v4;
}
