/*
 * XREFs of sub_18049F890 @ 0x18049F890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 */

HRESULT __fastcall sub_18049F890(__int64 a1)
{
  __int64 v1; // rcx
  HSTRING *v2; // r9

  sub_1800BBEB0((_QWORD *)(a1 + 72));
  return WindowsCreateString(*(PCNZWCH *)v1, *(_DWORD *)(v1 + 8), v2);
}
