/*
 * XREFs of sub_1804B6BF8 @ 0x1804B6BF8
 * Callers:
 *     sub_1804B69E0 @ 0x1804B69E0 (sub_1804B69E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     wcscmp @ 0x18012D8B3 (wcscmp.c)
 */

__int64 __fastcall sub_1804B6BF8(__int64 a1, HWND a2, HWND *a3)
{
  unsigned int v5; // ebx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = 1;
  memset(ClassName, 0, 0x208uLL);
  GetClassNameW(a2, ClassName, 260);
  if ( !wcscmp(ClassName, L"MSGlobalFolderOptionsStub") )
  {
    *a3 = a2;
    return 0;
  }
  return v5;
}
