/*
 * XREFs of UrlGetPartA @ 0x1800EAEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003A40 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18002826C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x180071920 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180071A18 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800FC020 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

HRESULT __stdcall UrlGetPartA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  unsigned int v9; // r8d
  HRESULT Part; // edi
  const WCHAR *v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  _BYTE v15[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v18[18]; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+110h] [rbp+10h]
  _WORD v20[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v22; // [rsp+1B0h] [rbp+B0h]

  v15[0] = 0;
  v16 = v15;
  v17 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v22 = 65;
    lpWideCharStr = v20;
    v19 = 65;
    v18[17] = (unsigned __int16 *)v18;
    v20[0] = 0;
    LOWORD(v18[0]) = 0;
    ShStrW::Reset((ShStrW *)v18);
    if ( (int)ShStrW::_SetStr((ShStrW *)v18, pszIn, v9) < 0 )
      Part = -2147024882;
    else
      Part = SHUrlGetPart(v18, (struct ShStrW *)v20, dwPart, dwFlags);
    if ( Part >= 0 )
    {
      v11 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v15);
      v12 = ShStrA::_SetStr((ShStrA *)v15, v11);
      if ( v12 )
        Part = v12;
    }
    ShStrW::Reset((ShStrW *)v18);
    ShStrW::Reset((ShStrW *)v20);
  }
  else
  {
    Part = -2147024809;
  }
  if ( Part >= 0 )
  {
    v13 = CopyOutA((struct ShStrA *)v15, pszOut, pcchOut);
    if ( v13 )
      Part = v13;
  }
  ShStrA::Reset((ShStrA *)v15);
  return Part;
}
