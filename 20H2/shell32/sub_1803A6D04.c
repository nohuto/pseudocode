/*
 * XREFs of sub_1803A6D04 @ 0x1803A6D04
 * Callers:
 *     sub_1803A6E38 @ 0x1803A6E38 (sub_1803A6E38.c)
 *     sub_1803A70DC @ 0x1803A70DC (sub_1803A70DC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     ExtractIconExW @ 0x1800A1440 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803A6D04(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // eax
  HICON IconW; // rax
  int v6; // ebx
  HICON phiconSmall[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 4;
  if ( (int)sub_180055790(pszIconFile, 270LL, a2) >= 0 )
  {
    phiconSmall[0] = 0LL;
    v4 = PathParseIconLocationW(pszIconFile);
    if ( pszIconFile[0] )
    {
      v6 = -v4;
      ExtractIconExW(pszIconFile, -v4, 0LL, phiconSmall, 1u);
      IconW = phiconSmall[0];
      if ( phiconSmall[0] )
      {
LABEL_7:
        v3 = sub_18008B0F8(*(_QWORD *)(a1 + 56), 0xFFFFFFFF, (__int64)IconW);
        DestroyIcon(phiconSmall[0]);
        return v3;
      }
      ExtractIconExW(pszIconFile, v6, phiconSmall, 0LL, 1u);
      IconW = phiconSmall[0];
    }
    else
    {
      IconW = LoadIconW(hInstance, (LPCWSTR)v4);
      phiconSmall[0] = IconW;
    }
    if ( IconW )
      goto LABEL_7;
  }
  return v3;
}
