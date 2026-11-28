/*
 * XREFs of sub_1803DA4E6 @ 0x1803DA4E6
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 */

void __fastcall sub_1803DA4E6(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  FreeIconList(*(LPWSTR *)(a2 + 80), *(_QWORD *)(a2 + 64), a3, a4);
}
