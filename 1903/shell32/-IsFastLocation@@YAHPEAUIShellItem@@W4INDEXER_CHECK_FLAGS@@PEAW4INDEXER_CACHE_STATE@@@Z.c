/*
 * XREFs of ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802389F8
 * Callers:
 *     CanIncludeInLibrary @ 0x1800231F8 (CanIncludeInLibrary.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023A380 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x180400F5C (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     LibraryAddLocations @ 0x1804D6F78 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804D9034 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z @ 0x180238A7C (-IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

__int64 __fastcall IsFastLocation(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x20000000LL, &v6);
  if ( v6 && (int)IsItemIndexed(a1, a2, &v6) >= 0 )
    return v6 != 0;
  return v4;
}
