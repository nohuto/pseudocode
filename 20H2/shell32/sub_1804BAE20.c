/*
 * XREFs of sub_1804BAE20 @ 0x1804BAE20
 * Callers:
 *     sub_1804B9B84 @ 0x1804B9B84 (sub_1804B9B84.c)
 *     sub_1804BCA70 @ 0x1804BCA70 (sub_1804BCA70.c)
 *     sub_1804BCC28 @ 0x1804BCC28 (sub_1804BCC28.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802689C4 @ 0x1802689C4 (sub_1802689C4.c)
 */

__int64 __fastcall sub_1804BAE20(HWND hWnd)
{
  unsigned int v1; // edi
  unsigned int v3; // ebp
  LPCWCH *v4; // rbx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( hWnd && !sub_1802689C4(hWnd) )
  {
    memset(ClassName, 0, 0x208uLL);
    GetClassNameW(hWnd, ClassName, 260);
    v3 = 0;
    v4 = qword_1805D9E48;
    do
    {
      if ( !lstrcmpW(ClassName, *(v4 - 1)) )
      {
        if ( !*v4 || (GetWindowTextW(hWnd, String, 260), !lstrcmpW(String, *v4)) )
          v1 = *((_DWORD *)v4 + 2);
      }
      ++v3;
      v4 += 3;
    }
    while ( v3 < 0xC );
  }
  return v1;
}
