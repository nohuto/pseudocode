/*
 * XREFs of sub_1800FEA10 @ 0x1800FEA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FECD8 @ 0x1800FECD8 (sub_1800FECD8.c)
 *     sub_1800FED3C @ 0x1800FED3C (sub_1800FED3C.c)
 *     sub_1800FEDB0 @ 0x1800FEDB0 (sub_1800FEDB0.c)
 *     sub_1800FEF5C @ 0x1800FEF5C (sub_1800FEF5C.c)
 *     sub_1800FEFB0 @ 0x1800FEFB0 (sub_1800FEFB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1800FEA10(__int64 a1, struct DirectUI::Element *a2)
{
  HWND v4; // rax
  HWND hWndParent; // rbx
  HMODULE ModuleHandleW; // rax
  bool IsRTL; // al
  DWORD v8; // ecx
  HWND Window; // rax
  HWND v10; // rax
  LONG_PTR WindowLongPtrW; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::DeferCycle *DeferObject; // rax
  HCURSOR CursorW; // rax
  HWND v15; // rcx
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-19h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)a1, a2);
  v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 360LL))(a2);
  hWndParent = v4;
  if ( *(_BYTE *)(a1 + 200) )
  {
    *(_BYTE *)(a1 + 200) = 0;
    wcx.cbSize = 80;
    memset(&wcx.style, 0, 0x4CuLL);
    ModuleHandleW = GetModuleHandleW(0LL);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
      goto LABEL_3;
    memset(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"FloatNotifySink";
    if ( RegisterClassExW(&wcx) )
    {
LABEL_3:
      IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)a1);
      v8 = 0;
      if ( IsRTL )
        v8 = 0x400000;
      Window = CreateWindowExW(v8, L"FloatNotifySink", 0LL, 0x46000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, 0LL);
      *(_QWORD *)(a1 + 216) = Window;
      if ( Window )
      {
        AttachWndProcW(Window, sub_1800FF400, a1);
        sub_1800FEFB0(a1);
        v10 = (HWND)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(a1 + 216));
        *(_QWORD *)(a1 + 208) = v10;
        if ( v10 )
        {
          WindowLongPtrW = GetWindowLongPtrW(v10, -4);
          *(_QWORD *)(a1 + 224) = WindowLongPtrW;
          if ( WindowLongPtrW )
          {
            AttachWndProcW(*(_QWORD *)(a1 + 208), &sub_180100020, a1);
            DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
            SetGadgetStyle(DisplayNode, 0x4000LL, 0x4000LL);
          }
        }
      }
    }
  }
  else
  {
    v15 = *(HWND *)(a1 + 216);
    if ( v15 )
      SetParent(v15, v4);
  }
  if ( *(_QWORD *)(a1 + 216) && *(_QWORD *)(a1 + 208) )
  {
    sub_1800FEF5C(a1);
    sub_1800FEDB0(a1);
    sub_1800FED3C(a1, 0LL);
    sub_1800FECD8(a1);
  }
  DeferObject = DirectUI::Element::GetDeferObject((DirectUI::Element *)a1);
  if ( DeferObject )
    LOBYTE(DeferObject) = DirectUI::Element::_SetGroupChanges((struct DirectUI::Element *)a1, 1, DeferObject);
  return (char)DeferObject;
}
