/*
 * XREFs of ??$DPA_CoTaskMemFreeCB@G@@YAHPEAGPEAX@Z @ 0x180166AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_CoTaskMemFreeCB<unsigned short>(wchar_t *p, void *__formal)
{
  CoTaskMemFree(p);
  return 1LL;
}
