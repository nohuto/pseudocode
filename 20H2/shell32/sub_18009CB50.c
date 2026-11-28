/*
 * XREFs of sub_18009CB50 @ 0x18009CB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009B0E8 @ 0x18009B0E8 (sub_18009B0E8.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_18009CFC8 @ 0x18009CFC8 (sub_18009CFC8.c)
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 *     sub_18009D480 @ 0x18009D480 (sub_18009D480.c)
 *     sub_18009D878 @ 0x18009D878 (sub_18009D878.c)
 *     sub_18009E0A4 @ 0x18009E0A4 (sub_18009E0A4.c)
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009CB50(__int64 a1, IUnknown *a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 v8; // rdx
  int Window; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  DirectUI::Element **v12; // rsi
  __int64 v13; // rdx
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  Window = sub_18009D000();
  if ( Window >= 0 )
  {
    LOBYTE(v8) = 1;
    sub_18009CE10(&unk_1806DA808, v8, 0LL);
    Window = IUnknown_GetWindow(a2, &phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    Window = sub_18009D878((LPVOID)(a1 - 16), phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    if ( !a4 )
    {
      LOBYTE(v10) = 1;
      sub_18009E0A4(a1 + 320, *(_QWORD *)(a1 + 72), v10);
    }
    Window = sub_18009D480(*(_QWORD *)(a1 + 72));
    if ( Window < 0 )
LABEL_12:
      sub_180108710();
  }
  *(_DWORD *)(a1 + 96) = Window;
  if ( Window < 0 )
    goto LABEL_14;
  if ( !(unsigned int)sub_18009CFC8(a1 + 208) )
  {
    Window = -2147467259;
    goto LABEL_14;
  }
  IUnknown_Set((IUnknown **)(a1 + 80), a2);
  LOBYTE(v11) = 1;
  sub_18009CE10(&unk_1806DA808, v11, 0LL);
  v12 = (DirectUI::Element **)(a1 + 104);
  Window = sub_18009B0E8(*(HWND *)(a1 + 72), v13, (unsigned int *)&phwnd, (HWND **)(a1 + 104));
  if ( Window < 0 )
  {
LABEL_14:
    sub_1801085E0(a1);
    return (unsigned int)Window;
  }
  GetClientRect(*(HWND *)(a1 + 72), &Rect);
  DirectUI::Element::SetWidth(*v12, Rect.right - Rect.left);
  DirectUI::Element::SetHeight(*v12, Rect.bottom - Rect.top);
  DirectUI::Element::EndDefer(*v12, (unsigned int)phwnd);
  DirectUI::Element::SetVisible(*v12, 1);
  *a5 = *(_QWORD *)(a1 + 72);
  return (unsigned int)Window;
}
