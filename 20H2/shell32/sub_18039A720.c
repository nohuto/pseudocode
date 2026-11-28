/*
 * XREFs of sub_18039A720 @ 0x18039A720
 * Callers:
 *     sub_18039BA60 @ 0x18039BA60 (sub_18039BA60.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18039B240 @ 0x18039B240 (sub_18039B240.c)
 */

__int64 __fastcall sub_18039A720(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  LPVOID v5; // rbx
  HWND Window; // rax
  HWND v7; // rax
  HRESULT v8; // eax
  WNDCLASSEXW v10; // [rsp+70h] [rbp-29h] BYREF

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x20uLL);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &off_1805BEFC8;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    memset(&v10, 0, sizeof(v10));
    v10.hInstance = hInstance;
    v10.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v10.cbSize = 80;
    v10.style = 0x4000;
    v10.lpszClassName = L"Shell Preview Extension Temporary Parent";
    RegisterClassExW(&v10);
    Window = CreateWindowExW(
               4u,
               L"Shell Preview Extension Temporary Parent",
               0LL,
               0,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               hInstance,
               0LL);
    *((_QWORD *)v5 + 3) = Window;
    if ( !Window )
      goto LABEL_8;
    memset(&v10, 0, sizeof(v10));
    v10.hInstance = hInstance;
    v10.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v10.cbSize = 80;
    v10.style = 0x4000;
    v10.lpszClassName = L"Shell Preview Extension Host Previewer";
    v10.hbrBackground = (HBRUSH)6;
    RegisterClassExW(&v10);
    v7 = CreateWindowExW(
           4u,
           L"Shell Preview Extension Host Previewer",
           0LL,
           0x52000000u,
           0,
           0,
           0,
           0,
           *((HWND *)v5 + 3),
           0LL,
           hInstance,
           0LL);
    *((_QWORD *)v5 + 2) = v7;
    if ( v7 )
      v8 = QISearch(v5, &stru_1805AE150, riid, ppv);
    else
LABEL_8:
      v8 = sub_180036360();
    v4 = v8;
    sub_18039B240(v5);
  }
  return v4;
}
