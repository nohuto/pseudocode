/*
 * XREFs of sub_1803ADE50 @ 0x1803ADE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010752C @ 0x18010752C (sub_18010752C.c)
 */

void __fastcall sub_1803ADE50(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // al
  __int64 v4; // rcx
  char v5; // al

  if ( *(_BYTE *)(a1 + 1385) )
  {
    sub_18010752C(a1 - 8);
    SendMessageW(*(HWND *)(a1 + 1280), 0x1001u, 0LL, *(unsigned int *)(a1 + 1388));
    v3 = UxTheme_132(v2);
    SendMessageW(*(HWND *)(a1 + 1296), 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
    v5 = UxTheme_132(v4);
    SendMessageW(*(HWND *)(a1 + 1288), 0x31Au, -(__int64)(v5 != 0) - 3, 3LL);
  }
}
