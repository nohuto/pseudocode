/*
 * XREFs of sub_180582BD0 @ 0x180582BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 */

void __fastcall sub_180582BD0(__int64 a1, __int64 a2)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a2 + 20) == 4 && !*(_BYTE *)(a1 + 217) )
  {
    if ( *(_BYTE *)(a1 + 216) )
    {
      *(_BYTE *)(a1 + 217) = 1;
      v4 = sub_180580CB0(*(_QWORD *)(a1 + 208), 1LL, 0);
      if ( v4 < 0 )
        sub_1801E13B8((int)retaddr, 66, (int)"shell\\shell32\\banners\\bannerbase.cpp", v4);
    }
  }
  DirectUI::Button::OnInput((DirectUI::Button *)a1, (struct DirectUI::InputEvent *)a2);
}
