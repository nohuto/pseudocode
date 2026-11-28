/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18000C544 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800AA410 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18000B644 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18000B818 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18000BD90 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     StrChrW @ 0x18000E940 (StrChrW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     CharLowerW @ 0x180011510 (CharLowerW.c)
 *     StrCmpW @ 0x180011B00 (StrCmpW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x180047298 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     StrRChrW @ 0x180060870 (StrRChrW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060BC8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x1800A98C0 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x1800A9BB8 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x1800AAC90 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, LPCWSTR lpString, unsigned __int16 **a3, int a4)
{
  int v8; // ebx
  int v9; // eax
  int v10; // r14d
  __int16 v11; // r15
  int v12; // eax
  const WCHAR *v14; // rdx
  PWSTR v15; // rax
  WCHAR *v16; // rbx
  const WCHAR *v17; // rax
  const WCHAR *v18; // rbx
  const WCHAR *v19; // rdx
  const WCHAR *v20; // rbx
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpStringa[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR v24[2]; // [rsp+60h] [rbp-A0h]
  __int128 v25; // [rsp+70h] [rbp-90h]
  _OWORD v26[5]; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v27[17]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+158h] [rbp+58h]
  int v29; // [rsp+160h] [rbp+60h]
  _WORD v30[68]; // [rsp+170h] [rbp+70h] BYREF
  _WORD *v31; // [rsp+1F8h] [rbp+F8h]
  int v32; // [rsp+200h] [rbp+100h]
  _BYTE v33[80]; // [rsp+210h] [rbp+110h] BYREF

  v31 = v30;
  v30[0] = 0;
  LOWORD(v27[0]) = 0;
  psz1 = (PCWSTR)v27;
  v32 = 65;
  v29 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = lpString;
LABEL_31:
    v8 = ShStrW::_SetStr((const unsigned __int16 **)a3, v14);
    goto LABEL_22;
  }
  v8 = CopyUrlForParse(lpString, (struct ShStrW *)v27, a4);
  if ( v8 < 0 )
    goto LABEL_26;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = L":///";
    goto LABEL_31;
  }
  v9 = BreakUrls(
         (unsigned __int16 *)psz1,
         (struct _UrlParts *)v26,
         a1,
         (struct ShStrW *)v30,
         (struct _UrlParts *)v33,
         a4);
  v8 = v9;
  if ( v9 < 0 )
  {
LABEL_26:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_23;
  }
  if ( v9 )
  {
    v21 = v26[0];
    *(_OWORD *)lpStringa = v26[2];
    *(_OWORD *)pszStart = v26[1];
    v25 = v26[4];
    *(_OWORD *)v24 = v26[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v26, (struct _UrlParts *)v33, (struct _UrlParts *)&v21);
  }
  v10 = (int)pszStart[0];
  if ( (a4 & 0x8000000) == 0 )
  {
    v11 = v21;
    if ( !pszStart[1] || (v21 & 2) == 0 )
      goto LABEL_9;
    v15 = StrRChrW(pszStart[1], 0LL, 0x40u);
    v16 = v15;
    if ( !v15 )
      v16 = (WCHAR *)pszStart[1];
    CharLowerW(v16);
    v17 = StrChrW(v16, 0x3Au);
    v18 = v17;
    if ( !v17 || !v10 )
      goto LABEL_9;
    switch ( v10 )
    {
      case 1:
        v19 = L":21";
        break;
      case 2:
        v19 = L":80";
        break;
      case 3:
        v19 = L":70";
        break;
      case 11:
        v19 = L":443";
        break;
      default:
LABEL_9:
        if ( LODWORD(lpStringa[1]) )
          CanonSegments(lpStringa[0], (unsigned int)lpStringa[1], v11 & 0x200);
        if ( LODWORD(v24[1]) )
        {
          CanonSegments(v24[0], (unsigned int)v24[1], 0);
          CanonCombineSegs((struct _UrlParts *)&v21);
        }
        goto LABEL_13;
    }
    if ( !StrCmpW(v17, v19) )
      *v18 = 0;
    goto LABEL_9;
  }
LABEL_13:
  if ( v10 == 9 && (a4 & 0x10000) != 0 )
  {
    ShStrW::Reset((ShStrW *)a3);
    v8 = ShStrW::_SetStr((const unsigned __int16 **)a3, L"file://");
    if ( v8 < 0 )
      goto LABEL_26;
    v12 = BuildDosPath((struct _UrlParts *)&v21, a3, a4);
  }
  else
  {
    v12 = BuildUrl((struct _UrlParts *)&v21, a4, (struct ShStrW *)a3);
  }
  v8 = v12;
  if ( v12 < 0 )
    goto LABEL_26;
  if ( (a4 & 0x10000000) != 0 )
    v8 = SHUrlUnescapeW(a3[17], a4);
  if ( v8 < 0 )
    goto LABEL_26;
  if ( (a4 & 0x24000000) != 0 )
  {
    v20 = a3[17];
    ShStrW::Reset((ShStrW *)v27);
    v8 = ShStrW::_SetStr(v27, v20);
    if ( v8 < 0 )
      goto LABEL_26;
    v8 = SHUrlEscape(psz1, (struct ShStrW *)a3, a4);
  }
  if ( v8 < 0 )
    goto LABEL_26;
  if ( a4 < 0 && LODWORD(pszStart[0]) == 9 )
    WininetFixFileSlashes(a3[17]);
LABEL_22:
  if ( v8 < 0 )
    goto LABEL_26;
LABEL_23:
  ShStrW::Reset((ShStrW *)v27);
  ShStrW::Reset((ShStrW *)v30);
  return (unsigned int)v8;
}
