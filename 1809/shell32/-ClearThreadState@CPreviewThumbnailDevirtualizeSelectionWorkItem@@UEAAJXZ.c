/*
 * XREFs of ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803E6430
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::ClearThreadState(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  return 0LL;
}
