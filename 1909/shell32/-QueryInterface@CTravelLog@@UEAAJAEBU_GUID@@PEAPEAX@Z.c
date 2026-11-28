/*
 * XREFs of ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055410
 * Callers:
 *     ?QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E900 (-QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E910 (-QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelLog::QueryInterface(CTravelLog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805680D0, a2, a3);
}
