/*
 * XREFs of UrlGetPartA @ 0x1800ABCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800040B4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x180004204 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18000E96C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800BE408 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800C0C80 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 */

HRESULT __stdcall UrlGetPartA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  unsigned int v9; // r8d
  HRESULT Part; // edi
  const WCHAR *v11; // rbx
  unsigned int v12; // r8d
  HRESULT v13; // eax
  HRESULT v14; // eax
  _BYTE v16[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v19[18]; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+110h] [rbp+10h]
  _WORD v21[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v23; // [rsp+1B0h] [rbp+B0h]

  v16[0] = 0;
  v17 = v16;
  v18 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v23 = 65;
    lpWideCharStr = v21;
    v20 = 65;
    v19[17] = (unsigned __int16 *)v19;
    v21[0] = 0;
    LOWORD(v19[0]) = 0;
    ShStrW::Reset((ShStrW *)v19);
    if ( (int)ShStrW::_SetStr((ShStrW *)v19, pszIn, v9) < 0 )
      Part = -2147024882;
    else
      Part = SHUrlGetPart(v19, (struct ShStrW *)v21, dwPart, dwFlags);
    if ( Part >= 0 )
    {
      v11 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v16);
      v13 = ShStrA::_SetStr((ShStrA *)v16, v11, v12);
      if ( v13 )
        Part = v13;
    }
    ShStrW::Reset((ShStrW *)v19);
    ShStrW::Reset((ShStrW *)v21);
  }
  else
  {
    Part = -2147024809;
  }
  if ( Part >= 0 )
  {
    v14 = CopyOutA((struct ShStrA *)v16, pszOut, pcchOut);
    if ( v14 )
      Part = v14;
  }
  ShStrA::Reset((ShStrA *)v16);
  return Part;
}
