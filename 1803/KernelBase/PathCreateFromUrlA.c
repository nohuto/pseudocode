/*
 * XREFs of PathCreateFromUrlA @ 0x1800AAE50
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800040B4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x180004204 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000B9E0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800BE408 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800C0C80 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 */

HRESULT __stdcall PathCreateFromUrlA(PCSTR pszUrl, PSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  unsigned int v8; // r8d
  HRESULT v9; // ebx
  const WCHAR *v10; // rbx
  unsigned int v11; // r8d
  _BYTE v13[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+70h] [rbp-90h]
  _WORD v16[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v18; // [rsp+110h] [rbp+10h]
  _WORD v19[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1B0h] [rbp+B0h]

  v13[0] = 0;
  v14 = v13;
  v15 = 65;
  if ( pszUrl && pszPath && pcchPath && *pcchPath )
  {
    v21 = 65;
    lpWideCharStr = v19;
    v18 = 65;
    lpString = v16;
    v19[0] = 0;
    v16[0] = 0;
    ShStrW::Reset((ShStrW *)v16);
    if ( (int)ShStrW::_SetStr((ShStrW *)v16, pszUrl, v8) < 0 )
      v9 = -2147024882;
    else
      v9 = SHPathCreateFromUrl(lpString, (struct ShStrW *)v19, dwFlags);
    if ( v9 >= 0 )
    {
      v10 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v13);
      v9 = ShStrA::_SetStr((ShStrA *)v13, v10, v11);
    }
    ShStrW::Reset((ShStrW *)v16);
    ShStrW::Reset((ShStrW *)v19);
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 >= 0 )
    v9 = CopyOutA((struct ShStrA *)v13, pszPath, pcchPath);
  ShStrA::Reset((ShStrA *)v13);
  return v9;
}
