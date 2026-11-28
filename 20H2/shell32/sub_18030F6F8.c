/*
 * XREFs of sub_18030F6F8 @ 0x18030F6F8
 * Callers:
 *     sub_18030BBD0 @ 0x18030BBD0 (sub_18030BBD0.c)
 *     sub_1803183AC @ 0x1803183AC (sub_1803183AC.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030F8E8 @ 0x18030F8E8 (sub_18030F8E8.c)
 */

double __fastcall sub_18030F6F8(__int64 a1)
{
  int Height; // eax
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  v3 = *(_QWORD *)(a1 + 24);
  v9 = 3;
  v4 = Height - 9;
  sub_18006D4E0(v3, 0LL, &v9);
  v5 = *(_QWORD *)(a1 + 24);
  v10 = 2;
  sub_18006D4E0(v5, 0LL, &v10);
  v6 = v9 + v10;
  if ( *(_BYTE *)(a1 + 64) )
  {
    v7 = *(_DWORD *)(a1 + 152);
    if ( v7 <= 0 )
      v7 = sub_18030F8E8(a1);
    v6 += v7;
  }
  return (double)v6 / (double)v4;
}
