/*
 * XREFs of ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x1800EEE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderThumbnail::Release(__int64 a1)
{
  return CVerbStateTask::Release((CVerbStateTask *)(a1 - 16));
}
