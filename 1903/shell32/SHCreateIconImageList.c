/*
 * XREFs of SHCreateIconImageList @ 0x1800A52F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18005F514 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCreateIconImageList(int a1, const struct _GUID *a2, void **a3)
{
  return CreatePerfectIconList(a1, 1, 1, 4, a2, a3);
}
