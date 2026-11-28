/*
 * XREFs of sub_180250DC0 @ 0x180250DC0
 * Callers:
 *     sub_180250C40 @ 0x180250C40 (sub_180250C40.c)
 *     DAD_DragMove @ 0x180255330 (DAD_DragMove.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 *     sub_180252424 @ 0x180252424 (sub_180252424.c)
 *     sub_180253500 @ 0x180253500 (sub_180253500.c)
 */

__int64 __fastcall sub_180250DC0(__int64 a1, tagPOINT *a2)
{
  HWND v5; // rcx
  __int64 v6; // rdx
  HWND v7; // rcx
  HDC DC; // rsi
  tagPOINT v9; // rcx
  int v10; // ecx
  LONG v11; // r8d
  int v12; // eax
  LONG v13; // r9d
  HDC hdcSrc; // rax
  __int64 v15; // rcx
  tagPOINT Point; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT v17; // [rsp+58h] [rbp-28h] BYREF
  POINT pptSrc; // [rsp+60h] [rbp-20h] BYREF
  POINT pptDst; // [rsp+68h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = *(HWND *)(a1 + 16);
  if ( v5 )
  {
    Point = *a2;
    ScreenToClient(v5, &Point);
    sub_180252424(a1 - 8, v6, &Point);
    if ( *(_QWORD *)(a1 + 8LL * *(int *)(a1 + 1256) + 1268) != Point )
      SetTimer(*(HWND *)(a1 + 40), 1uLL, 0, 0LL);
  }
  v7 = *(HWND *)(a1 + 40);
  if ( v7 )
  {
    SetWindowPos(v7, 0LL, 0, 0, 0, 0, 0x57u);
    DC = GetDC(*(HWND *)(a1 + 40));
    if ( DC )
    {
      v9 = *a2;
      Point.x = 33488896;
      pptSrc.x = 0;
      pptSrc.y = 0;
      v17 = v9;
      GetCursorPos(&v17);
      v10 = *(_DWORD *)(a1 + 144);
      v11 = v17.x - *(_DWORD *)(a1 + 96) - v10;
      v12 = *(_DWORD *)(a1 + 148);
      v13 = v17.y - *(_DWORD *)(a1 + 100) - v12;
      pptDst.x = v11;
      pptDst.y = v13;
      if ( v10 > 0 || v12 > 0 )
      {
        SetWindowPos(*(HWND *)(a1 + 40), 0LL, v11, v13, 0, 0, 0x1Du);
        sub_180251A5C(a1 - 8);
      }
      if ( *(_QWORD *)(a1 + 120) )
        hdcSrc = *(HDC *)(a1 + 112);
      else
        hdcSrc = *(HDC *)(a1 + 56);
      UpdateLayeredWindow(
        *(HWND *)(a1 + 40),
        DC,
        &pptDst,
        (SIZE *)(a1 + 136),
        hdcSrc,
        &pptSrc,
        *(_DWORD *)(a1 + 88),
        (BLENDFUNCTION *)&Point,
        2u);
      ReleaseDC(*(HWND *)(a1 + 40), DC);
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1802019B4(v15, &stru_1806225F0, *(unsigned int *)(a1 + 180));
    }
  }
  sub_180253500(a1 - 8);
  return 0LL;
}
