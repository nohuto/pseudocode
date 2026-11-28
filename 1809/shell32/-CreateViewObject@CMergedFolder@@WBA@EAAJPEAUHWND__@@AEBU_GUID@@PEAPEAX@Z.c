/*
 * XREFs of ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180128300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CMergedFolder::CreateViewObject(__int64 a1, HWND a2, const struct _GUID *a3, void **a4)
{
  return CMergedFolder::CreateViewObject((CMergedFolder *)(a1 - 16), a2, a3, a4);
}
