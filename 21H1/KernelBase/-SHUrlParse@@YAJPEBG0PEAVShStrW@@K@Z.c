/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004A9D4
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180035D74 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75DC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x1800027AC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x180002A8C (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180002B24 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     CharLowerW @ 0x18001BA60 (CharLowerW.c)
 *     StrCmpW @ 0x180021AB0 (StrCmpW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002514C (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     StrChrW @ 0x180025680 (StrChrW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AC40 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004AF34 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B1A0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B664 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BE1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18004C1B4 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     StrRChrW @ 0x18006BD10 (StrRChrW.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, LPCWSTR lpString, unsigned __int16 **a3, signed int a4)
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
  int v20; // eax
  const WCHAR *v21; // rbx
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpStringa[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR v25[2]; // [rsp+60h] [rbp-A0h]
  __int128 v26; // [rsp+70h] [rbp-90h]
  _OWORD v27[5]; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v28[17]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+158h] [rbp+58h]
  int v30; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v31[18]; // [rsp+170h] [rbp+70h] BYREF
  int v32; // [rsp+200h] [rbp+100h]
  const WCHAR *v33[10]; // [rsp+210h] [rbp+110h] BYREF

  v31[17] = (unsigned __int16 *)v31;
  LOWORD(v31[0]) = 0;
  LOWORD(v28[0]) = 0;
  psz1 = (PCWSTR)v28;
  v32 = 65;
  v30 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = lpString;
LABEL_36:
    v8 = ShStrW::_SetStr((const unsigned __int16 **)a3, v14);
    goto LABEL_22;
  }
  v8 = CopyUrlForParse(lpString, (struct ShStrW *)v28, a4);
  if ( v8 < 0 )
    goto LABEL_31;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = L":///";
    goto LABEL_36;
  }
  v9 = BreakUrls((unsigned __int16 *)psz1, (struct _UrlParts *)v27, a1, v31, (struct _UrlParts *)v33, a4);
  v8 = v9;
  if ( v9 < 0 )
  {
LABEL_31:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_23;
  }
  if ( v9 )
  {
    v22 = v27[0];
    *(_OWORD *)lpStringa = v27[2];
    *(_OWORD *)pszStart = v27[1];
    v26 = v27[4];
    *(_OWORD *)v25 = v27[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v27, v33, (struct _UrlParts *)&v22);
  }
  v10 = (int)pszStart[0];
  if ( (a4 & 0x8000000) == 0 )
  {
    v11 = v22;
    if ( !pszStart[1] || (v22 & 2) == 0 )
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
        if ( LODWORD(v25[1]) )
        {
          CanonSegments(v25[0], (unsigned int)v25[1], 0);
          CanonCombineSegs((struct _UrlParts *)&v22);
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
    v20 = ShStrW::_SetStr((const unsigned __int16 **)a3, L"file://");
    v8 = v20;
    if ( v20 < 0 )
      goto LABEL_31;
    v12 = BuildDosPath((struct _UrlParts *)&v22, (struct ShStrW *)a3, a4);
  }
  else
  {
    v12 = BuildUrl((struct _UrlParts *)&v22, a4, (struct ShStrW *)a3);
  }
  v8 = v12;
  if ( v12 < 0 )
    goto LABEL_31;
  if ( (a4 & 0x10000000) != 0 )
    v8 = SHUrlUnescapeW(a3[17], a4);
  if ( v8 < 0 )
    goto LABEL_31;
  if ( (a4 & 0x24000000) != 0 )
  {
    v21 = a3[17];
    ShStrW::Reset((ShStrW *)v28);
    v8 = ShStrW::_SetStr(v28, v21);
    if ( v8 < 0 )
      goto LABEL_31;
    v8 = SHUrlEscape(psz1, (struct ShStrW *)a3, a4);
  }
  if ( v8 < 0 )
    goto LABEL_31;
  if ( a4 < 0 && LODWORD(pszStart[0]) == 9 )
    WininetFixFileSlashes(a3[17]);
LABEL_22:
  if ( v8 < 0 )
    goto LABEL_31;
LABEL_23:
  ShStrW::Reset((ShStrW *)v28);
  ShStrW::Reset((ShStrW *)v31);
  return (unsigned int)v8;
}
