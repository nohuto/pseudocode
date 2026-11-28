/*
 * XREFs of ?QueryInterface@CThumbnailControlCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E58B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnailControlCallback::QueryInterface(
        CThumbnailControlCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AF2B0, a2, a3);
}
