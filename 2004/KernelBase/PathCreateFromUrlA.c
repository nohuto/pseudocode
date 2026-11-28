/*
 * XREFs of PathCreateFromUrlA @ 0x1800C7DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800034D0 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA3C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004BB2C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18006B4E0 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006B5D8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D96E0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

HRESULT __stdcall PathCreateFromUrlA(PCSTR pszUrl, PSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  unsigned int v8; // r8d
  HRESULT v9; // ebx
  const WCHAR *v10; // rbx
  _BYTE v12[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  _WORD v15[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v17; // [rsp+110h] [rbp+10h]
  _WORD v18[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v20; // [rsp+1B0h] [rbp+B0h]

  v12[0] = 0;
  v13 = v12;
  v14 = 65;
  if ( pszUrl && pszPath && pcchPath && *pcchPath )
  {
    v20 = 65;
    lpWideCharStr = v18;
    v17 = 65;
    lpString = v15;
    v18[0] = 0;
    v15[0] = 0;
    ShStrW::Reset((ShStrW *)v15);
    if ( (int)ShStrW::_SetStr((ShStrW *)v15, pszUrl, v8) < 0 )
      v9 = -2147024882;
    else
      v9 = SHPathCreateFromUrl(lpString, (struct ShStrW *)v18, dwFlags);
    if ( v9 >= 0 )
    {
      v10 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v12);
      v9 = ShStrA::_SetStr((ShStrA *)v12, v10);
    }
    ShStrW::Reset((ShStrW *)v15);
    ShStrW::Reset((ShStrW *)v18);
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 >= 0 )
    v9 = CopyOutA((struct ShStrA *)v12, pszPath, pcchPath);
  ShStrA::Reset((ShStrA *)v12);
  return v9;
}
