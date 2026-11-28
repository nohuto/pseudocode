/*
 * XREFs of UrlGetPartW @ 0x18000BF70
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18000BED0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18000E96C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  unsigned int v9; // r8d
  HRESULT Part; // ebx
  _WORD v12[68]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD *v13; // [rsp+A8h] [rbp-58h]
  int v14; // [rsp+B0h] [rbp-50h]
  _WORD v15[68]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD *v16; // [rsp+148h] [rbp+48h]
  int v17; // [rsp+150h] [rbp+50h]

  v13 = v12;
  v12[0] = 0;
  v15[0] = 0;
  v16 = v15;
  v14 = 65;
  v17 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    ShStrW::Reset((ShStrW *)v12);
    Part = ShStrW::_SetStr((ShStrW *)v12, pszIn, v9);
    if ( Part < 0 )
      goto LABEL_10;
    Part = SHUrlGetPart((struct ShStrW *)v12, (struct ShStrW *)v15, dwPart, dwFlags);
  }
  else
  {
    Part = -2147024809;
  }
  if ( Part >= 0 )
    Part = CopyOutW((struct ShStrW *)v15, pszOut, pcchOut);
LABEL_10:
  ShStrW::Reset((ShStrW *)v15);
  ShStrW::Reset((ShStrW *)v12);
  return Part;
}
