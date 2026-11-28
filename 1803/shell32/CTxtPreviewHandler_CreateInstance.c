/*
 * XREFs of CTxtPreviewHandler_CreateInstance @ 0x180288070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTxtPreviewHandler_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRTFPreviewHandler::CreateInstance(0, a2, a3);
}
