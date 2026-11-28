/*
 * XREFs of DuplicateIcon @ 0x1800AAE10
 * Callers:
 *     sub_18023BB0C @ 0x18023BB0C (sub_18023BB0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HICON __stdcall DuplicateIcon(HINSTANCE hInst, HICON hIcon)
{
  HICON v2; // rbx
  ICONINFO piconinfo; // [rsp+20h] [rbp-38h] BYREF

  if ( !GetIconInfo(hIcon, &piconinfo) )
    return 0LL;
  v2 = CreateIconIndirect(&piconinfo);
  DeleteObject(piconinfo.hbmMask);
  DeleteObject(piconinfo.hbmColor);
  return v2;
}
