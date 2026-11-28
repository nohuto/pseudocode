/*
 * XREFs of sub_1804AB070 @ 0x1804AB070
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

HRESULT __fastcall sub_1804AB070(__int64 a1, char *a2)
{
  void *v4; // rcx
  HRESULT result; // eax

  sub_1800DE7B0((__int64 *)(a1 + 56));
  *(_BYTE *)(a1 + 48) = 0;
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v4 = *(void **)(a1 + 80);
  *(_QWORD *)(a1 + 88) = 0LL;
  CoTaskMemFree(v4);
  result = sub_1800D0680(a2, (_QWORD *)(a1 + 80));
  if ( result >= 0 )
    return SHGetNameFromIDList(*(LPCITEMIDLIST *)(a1 + 80), SIGDN_PARENTRELATIVE, (PWSTR *)(a1 + 88));
  return result;
}
