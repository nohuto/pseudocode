/*
 * XREFs of sub_180313510 @ 0x180313510
 * Callers:
 *     sub_180305940 @ 0x180305940 (sub_180305940.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 *     sub_180315D54 @ 0x180315D54 (sub_180315D54.c)
 *     sub_180316D04 @ 0x180316D04 (sub_180316D04.c)
 * Callees:
 *     sub_18030F404 @ 0x18030F404 (sub_18030F404.c)
 *     sub_18030FBD4 @ 0x18030FBD4 (sub_18030FBD4.c)
 *     sub_180315B70 @ 0x180315B70 (sub_180315B70.c)
 */

int __fastcall sub_180313510(__int64 a1)
{
  int result; // eax
  HWND HWND; // rax
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v7; // eax
  int cy; // ebx
  HWND v9; // rax
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  result = sub_180315B70();
  if ( !*(_BYTE *)(a1 + 245) )
  {
    if ( *(_BYTE *)(a1 + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      result = IsWindowVisible(HWND);
      if ( result )
      {
        v10 = 0;
        v11 = 0;
        v4 = *(DirectUI::Element **)(a1 + 232);
        v5 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v4, v5);
        sub_18030F404((DirectUI::NativeHWNDHost *)a1, Descendent, &v11, &v10);
        v7 = *(_DWORD *)(a1 + 240);
        if ( !v7 )
        {
          v7 = sub_18030FBD4();
          *(_DWORD *)(a1 + 240) = v7;
        }
        cy = v10;
        if ( v10 > v7 )
          cy = v7;
        v9 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
        return SetWindowPos(v9, 0LL, 0, 0, v11, cy, 0x16u);
      }
    }
  }
  return result;
}
