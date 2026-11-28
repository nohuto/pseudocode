/*
 * XREFs of sub_180582C90 @ 0x180582C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009E0A4 @ 0x18009E0A4 (sub_18009E0A4.c)
 */

__int64 __fastcall sub_180582C90(__int64 a1)
{
  __int64 **v1; // rbx
  __int64 v2; // rcx
  char v3; // al

  v1 = *(__int64 ***)(a1 + 8);
  sub_18009E0A4(*v1 + 28, *v1[1], 1);
  SetWindowTheme((HWND)*v1[1], L"Explorer", 0LL);
  v3 = UxTheme_132(v2);
  SendMessageW((HWND)*v1[1], 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
  return 0LL;
}
