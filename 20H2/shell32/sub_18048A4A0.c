/*
 * XREFs of sub_18048A4A0 @ 0x18048A4A0
 * Callers:
 *     sub_18048A510 @ 0x18048A510 (sub_18048A510.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

HRESULT __fastcall sub_18048A4A0(__int64 a1, char *a2)
{
  LPCITEMIDLIST *v2; // rdi
  HRESULT result; // eax

  v2 = (LPCITEMIDLIST *)(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  result = sub_1800D0680(a2, v2);
  if ( result >= 0 )
  {
    sub_180071A98((__int64 *)(a1 + 112));
    return SHCreateItemFromIDList(*v2, &stru_1805F46A0, (void **)(a1 + 112));
  }
  return result;
}
