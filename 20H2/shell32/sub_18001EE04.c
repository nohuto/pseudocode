/*
 * XREFs of sub_18001EE04 @ 0x18001EE04
 * Callers:
 *     sub_18001ECD4 @ 0x18001ECD4 (sub_18001ECD4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18001EE04(LPVOID a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  memset(&v5, 0, sizeof(v5));
  v5.hInstance = (HINSTANCE)*((_QWORD *)a1 + 2);
  v5.cbSize = 80;
  v5.lpfnWndProc = (WNDPROC)sub_1800243D0;
  v5.style = 0x4000;
  v5.lpszClassName = L"Shell Preview Extension Host Foreground Msg";
  RegisterClassExW(&v5);
  v2 = 0;
  v3 = sub_18008B230(
         0,
         L"Shell Preview Extension Host Foreground Msg",
         0LL,
         0x8000000u,
         0,
         0,
         0,
         0,
         HWND_MESSAGE,
         0LL,
         0LL,
         a1);
  *((_QWORD *)a1 + 7) = v3;
  if ( !v3 )
    return (unsigned int)sub_180036360();
  return v2;
}
