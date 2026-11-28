/*
 * XREFs of UrlEscapeA @ 0x1800C2150
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800047C0 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x18000481C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180004988 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800575CC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D3830 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

HRESULT __stdcall UrlEscapeA(PCSTR pszUrl, PSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v8; // edi
  unsigned int v9; // r8d
  const WCHAR *v10; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  _BYTE v14[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+70h] [rbp-90h]
  _WORD v17[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v19; // [rsp+110h] [rbp+10h]
  _WORD v20[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v22; // [rsp+1B0h] [rbp+B0h]

  v14[0] = 0;
  v15 = v14;
  v16 = 65;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
  {
    if ( (dwFlags & 0xC0000) != 0 )
    {
      v8 = -2147467263;
      goto LABEL_18;
    }
    v22 = 65;
    lpWideCharStr = v20;
    v19 = 65;
    lpString = v17;
    v20[0] = 0;
    v17[0] = 0;
    ShStrW::Reset((ShStrW *)v17);
    if ( (int)ShStrW::_SetStr((ShStrW *)v17, pszUrl, v9) < 0 )
      v8 = -2147024882;
    else
      v8 = SHUrlEscape((WCHAR *)lpString, (struct ShStrW *)v20, dwFlags);
    if ( v8 >= 0 )
    {
      v10 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v14);
      v11 = ShStrA::_SetStr((ShStrA *)v14, v10);
      if ( v11 )
        v8 = v11;
    }
    ShStrW::Reset((ShStrW *)v17);
    ShStrW::Reset((ShStrW *)v20);
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v8 >= 0 )
  {
    v12 = CopyOutA((struct ShStrA *)v14, pszEscaped, pcchEscaped);
    if ( v12 )
      v8 = v12;
  }
LABEL_18:
  ShStrA::Reset((ShStrA *)v14);
  return v8;
}
