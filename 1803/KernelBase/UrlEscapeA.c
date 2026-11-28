/*
 * XREFs of UrlEscapeA @ 0x1800AB720
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800040B4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x180004204 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060BC8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800BE408 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800C0C80 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 */

HRESULT __stdcall UrlEscapeA(PCSTR pszUrl, PSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v8; // edi
  unsigned int v9; // r8d
  const WCHAR *v10; // rbx
  unsigned int v11; // r8d
  HRESULT v12; // eax
  HRESULT v13; // eax
  _BYTE v15[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+70h] [rbp-90h]
  _WORD v18[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v20; // [rsp+110h] [rbp+10h]
  _WORD v21[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v23; // [rsp+1B0h] [rbp+B0h]

  v15[0] = 0;
  v16 = v15;
  v17 = 65;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
  {
    if ( (dwFlags & 0xC0000) != 0 )
    {
      v8 = -2147467263;
      goto LABEL_18;
    }
    v23 = 65;
    lpWideCharStr = v21;
    v20 = 65;
    lpString = v18;
    v21[0] = 0;
    v18[0] = 0;
    ShStrW::Reset((ShStrW *)v18);
    if ( (int)ShStrW::_SetStr((ShStrW *)v18, pszUrl, v9) < 0 )
      v8 = -2147024882;
    else
      v8 = SHUrlEscape((WCHAR *)lpString, (struct ShStrW *)v21, dwFlags);
    if ( v8 >= 0 )
    {
      v10 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v15);
      v12 = ShStrA::_SetStr((ShStrA *)v15, v10, v11);
      if ( v12 )
        v8 = v12;
    }
    ShStrW::Reset((ShStrW *)v18);
    ShStrW::Reset((ShStrW *)v21);
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v8 >= 0 )
  {
    v13 = CopyOutA((struct ShStrA *)v15, pszEscaped, pcchEscaped);
    if ( v13 )
      v8 = v13;
  }
LABEL_18:
  ShStrA::Reset((ShStrA *)v15);
  return v8;
}
