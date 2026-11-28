/*
 * XREFs of ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x1800F6960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 88));
}
