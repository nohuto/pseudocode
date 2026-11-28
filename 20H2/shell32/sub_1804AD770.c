/*
 * XREFs of sub_1804AD770 @ 0x1804AD770
 * Callers:
 *     sub_1804AC87C @ 0x1804AC87C (sub_1804AC87C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804AD770(LPVOID lpParam)
{
  unsigned int v2; // edi
  HWND Window; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  memset(&v5, 0, sizeof(v5));
  v5.hInstance = (HINSTANCE)*((_QWORD *)lpParam + 12);
  v5.cbSize = 80;
  v5.lpfnWndProc = (WNDPROC)sub_1804ADFE0;
  v5.style = 0x4000;
  v5.lpszClassName = L"Shell Preview Extension Host Background Msg";
  RegisterClassExW(&v5);
  v2 = 0;
  Window = CreateWindowExW(
             0,
             L"Shell Preview Extension Host Background Msg",
             0LL,
             0x8000000u,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             0LL,
             lpParam);
  *((_QWORD *)lpParam + 7) = Window;
  if ( !Window )
    return (unsigned int)sub_180036360();
  return v2;
}
