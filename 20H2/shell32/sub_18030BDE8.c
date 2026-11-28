/*
 * XREFs of sub_18030BDE8 @ 0x18030BDE8
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 *     sub_180319468 @ 0x180319468 (sub_180319468.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030F8E8 @ 0x18030F8E8 (sub_18030F8E8.c)
 */

bool __fastcall sub_18030BDE8(__int64 a1)
{
  int Height; // eax
  int v3; // edi
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  v3 = *(_DWORD *)(a1 + 152);
  v4 = Height - 9;
  if ( v3 <= 0 )
    v3 = sub_18030F8E8(a1);
  v5 = *(_QWORD *)(a1 + 24);
  v8 = 3;
  sub_18006D4E0(v5, 0LL, &v8);
  v6 = *(_QWORD *)(a1 + 24);
  v9 = 2;
  sub_18006D4E0(v6, 0LL, &v9);
  return v3 + v8 + v9 < v4;
}
