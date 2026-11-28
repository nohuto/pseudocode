/*
 * XREFs of ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x180123320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 104));
}
