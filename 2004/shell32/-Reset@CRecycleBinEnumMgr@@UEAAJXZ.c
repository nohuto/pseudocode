/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ @ 0x1803A2F40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
