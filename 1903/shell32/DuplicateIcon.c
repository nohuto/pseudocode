/*
 * XREFs of DuplicateIcon @ 0x180095EA0
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1802152D8 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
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
