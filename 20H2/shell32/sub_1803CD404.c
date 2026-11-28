/*
 * XREFs of sub_1803CD404 @ 0x1803CD404
 * Callers:
 *     sub_1803CD220 @ 0x1803CD220 (sub_1803CD220.c)
 *     sub_1803CE1B0 @ 0x1803CE1B0 (sub_1803CE1B0.c)
 * Callees:
 *     sub_1803CD550 @ 0x1803CD550 (sub_1803CD550.c)
 *     sub_1803CD694 @ 0x1803CD694 (sub_1803CD694.c)
 */

int __fastcall sub_1803CD404(__int64 a1, HDC hdc, __int64 a3, int *a4, int a5)
{
  HRGN RectRgn; // rax
  HRGN v9; // rdi
  int ClipRgn; // ebp
  int v11; // ecx

  RectRgn = CreateRectRgn(0, 0, 0, 0);
  v9 = RectRgn;
  if ( RectRgn )
  {
    ClipRgn = GetClipRgn(hdc, RectRgn);
    if ( ClipRgn != -1 )
    {
      IntersectClipRect(hdc, *a4, a4[1], a4[2], a4[3]);
      v11 = *(_DWORD *)(a1 + 236);
      if ( v11 )
      {
        if ( v11 == 1 )
          sub_1803CD550(a1, hdc, a5);
      }
      else
      {
        sub_1803CD694(a1, hdc, a5);
      }
      SelectClipRgn(hdc, (HRGN)((unsigned __int64)v9 & -(__int64)(ClipRgn != 0)));
    }
    LODWORD(RectRgn) = DeleteObject(v9);
  }
  return (int)RectRgn;
}
