/*
 * XREFs of ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1803EB470
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnSelectedItemChanged(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 16) = -1;
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  *((_BYTE *)this + 16) = 1;
  return CPreviewTitleAreaInner::_RefreshMetadata((IUnknown **)this - 29);
}
