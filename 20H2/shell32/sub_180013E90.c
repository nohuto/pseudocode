/*
 * XREFs of sub_180013E90 @ 0x180013E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013F50 @ 0x180013F50 (sub_180013F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HBITMAP __fastcall sub_180013E90(__int64 a1, int a2)
{
  HICON ImageW; // rax
  HICON v5; // rbx
  ICONINFO piconinfo; // [rsp+30h] [rbp-38h] BYREF

  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( (unsigned int)sub_180013F50() )
  {
    ImageW = (HICON)LoadImageW(hLibModule, (LPCWSTR)*(unsigned __int16 *)(a1 + 56), 1u, a2, a2, 0);
    v5 = ImageW;
    if ( ImageW )
    {
      GetIconInfo(ImageW, &piconinfo);
      DestroyIcon(v5);
      DeleteObject(piconinfo.hbmMask);
    }
  }
  return piconinfo.hbmColor;
}
