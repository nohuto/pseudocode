/*
 * XREFs of ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x18012E0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 72));
}
