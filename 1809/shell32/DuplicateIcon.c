/*
 * XREFs of DuplicateIcon @ 0x1800B2060
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1802113EC (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
