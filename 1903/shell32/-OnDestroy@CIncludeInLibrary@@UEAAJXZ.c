/*
 * XREFs of ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x1804C9CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIncludeInLibrary::OnDestroy(CIncludeInLibrary *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  return 0LL;
}
