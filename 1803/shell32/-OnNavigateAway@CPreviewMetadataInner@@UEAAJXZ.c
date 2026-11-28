/*
 * XREFs of ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ @ 0x18006AAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnNavigateAway(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 31) = -1;
  SafeRelease<IShellFolder3>((__int64 *)this + 16);
  return 0LL;
}
