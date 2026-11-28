/*
 * XREFs of sub_180317548 @ 0x180317548
 * Callers:
 *     sub_18030DCEC @ 0x18030DCEC (sub_18030DCEC.c)
 *     sub_1803174DC @ 0x1803174DC (sub_1803174DC.c)
 * Callees:
 *     sub_18030D3E4 @ 0x18030D3E4 (sub_18030D3E4.c)
 *     sub_18030D674 @ 0x18030D674 (sub_18030D674.c)
 */

char __fastcall sub_180317548(__int64 a1, HDC hdc)
{
  char v4; // di
  HDC CompatibleDC; // rbp
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v10; // rbx
  HGDIOBJ v11; // r14
  int v13[2]; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  if ( IsWindowVisible(*(HWND *)(a1 + 24)) )
  {
    CompatibleDC = CreateCompatibleDC(hdc);
    if ( CompatibleDC )
    {
      DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 8));
      v7 = v6;
      DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
      CompatibleBitmap = CreateCompatibleBitmap(hdc, v7, v8);
      v10 = CompatibleBitmap;
      if ( CompatibleBitmap )
      {
        v11 = SelectObject(CompatibleDC, CompatibleBitmap);
        if ( v11 )
        {
          SendMessageW(*(HWND *)(a1 + 24), 0x318u, (WPARAM)CompatibleDC, 4LL);
          *(_QWORD *)v13 = CompatibleDC;
          sub_18030D674(a1, (int)v13, 0, 1);
          SelectObject(CompatibleDC, v11);
          if ( *(_QWORD *)(a1 + 2024) )
            sub_18030D3E4(a1);
          *(_QWORD *)(a1 + 2024) = v10;
          v4 = 1;
        }
      }
      DeleteDC(CompatibleDC);
    }
  }
  return v4;
}
