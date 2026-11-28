/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029CB8 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BFEF8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002450 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x1800029A4 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180002A3C (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x180023550 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180025678 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800262F0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028E70 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800292C0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029828 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180029914 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     StrChrW @ 0x180037D20 (StrChrW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800392E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     CharLowerW @ 0x18003B920 (CharLowerW.c)
 *     StrCmpW @ 0x18003BFA0 (StrCmpW.c)
 *     StrRChrW @ 0x18006ADC0 (StrRChrW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        signed int a4)
{
  int v8; // ebx
  int v9; // eax
  int v10; // r14d
  __int16 v11; // r15
  int v12; // eax
  unsigned int v14; // r8d
  const WCHAR *v15; // rdx
  PWSTR v16; // rax
  WCHAR *v17; // rbx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rbx
  const WCHAR *v20; // rdx
  unsigned int v21; // r8d
  int v22; // eax
  const WCHAR *v23; // rbx
  unsigned int v24; // r8d
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpString[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR v28[2]; // [rsp+60h] [rbp-A0h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  _OWORD v30[5]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v31[68]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+158h] [rbp+58h]
  int v33; // [rsp+160h] [rbp+60h]
  _WORD v34[68]; // [rsp+170h] [rbp+70h] BYREF
  _WORD *v35; // [rsp+1F8h] [rbp+F8h]
  int v36; // [rsp+200h] [rbp+100h]
  const WCHAR *v37[10]; // [rsp+210h] [rbp+110h] BYREF

  v35 = v34;
  v34[0] = 0;
  v31[0] = 0;
  psz1 = v31;
  v36 = 65;
  v33 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *a2 == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    v15 = a2;
LABEL_36:
    v8 = ShStrW::_SetStr((ShStrW *)a3, v15, v14);
    goto LABEL_22;
  }
  v8 = CopyUrlForParse(a2, (struct ShStrW *)v31, a4);
  if ( v8 < 0 )
    goto LABEL_31;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v15 = L":///";
    goto LABEL_36;
  }
  v9 = BreakUrls(
         (unsigned __int16 *)psz1,
         (struct _UrlParts *)v30,
         a1,
         (struct ShStrW *)v34,
         (struct _UrlParts *)v37,
         a4);
  v8 = v9;
  if ( v9 < 0 )
  {
LABEL_31:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_23;
  }
  if ( v9 )
  {
    v25 = v30[0];
    *(_OWORD *)lpString = v30[2];
    *(_OWORD *)pszStart = v30[1];
    v29 = v30[4];
    *(_OWORD *)v28 = v30[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v30, v37, (struct _UrlParts *)&v25);
  }
  v10 = (int)pszStart[0];
  if ( (a4 & 0x8000000) == 0 )
  {
    v11 = v25;
    if ( !pszStart[1] || (v25 & 2) == 0 )
      goto LABEL_9;
    v16 = StrRChrW(pszStart[1], 0LL, 0x40u);
    v17 = v16;
    if ( !v16 )
      v17 = (WCHAR *)pszStart[1];
    CharLowerW(v17);
    v18 = StrChrW(v17, 0x3Au);
    v19 = v18;
    if ( !v18 || !v10 )
      goto LABEL_9;
    switch ( v10 )
    {
      case 1:
        v20 = L":21";
        break;
      case 2:
        v20 = L":80";
        break;
      case 3:
        v20 = L":70";
        break;
      case 11:
        v20 = L":443";
        break;
      default:
LABEL_9:
        if ( LODWORD(lpString[1]) )
          CanonSegments((unsigned __int16 *)lpString[0], (unsigned int)lpString[1], v11 & 0x200);
        if ( LODWORD(v28[1]) )
        {
          CanonSegments((unsigned __int16 *)v28[0], (unsigned int)v28[1], 0);
          CanonCombineSegs((struct _UrlParts *)&v25);
        }
        goto LABEL_13;
    }
    if ( !StrCmpW(v18, v20) )
      *v19 = 0;
    goto LABEL_9;
  }
LABEL_13:
  if ( v10 == 9 && (a4 & 0x10000) != 0 )
  {
    ShStrW::Reset((ShStrW *)a3);
    v22 = ShStrW::_SetStr((ShStrW *)a3, L"file://", v21);
    v8 = v22;
    if ( v22 < 0 )
      goto LABEL_31;
    v12 = BuildDosPath((struct _UrlParts *)&v25, (struct ShStrW *)a3, a4);
  }
  else
  {
    v12 = BuildUrl((struct _UrlParts *)&v25, a4, (struct ShStrW *)a3);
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
    v23 = a3[17];
    ShStrW::Reset((ShStrW *)v31);
    v8 = ShStrW::_SetStr((ShStrW *)v31, v23, v24);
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
  ShStrW::Reset((ShStrW *)v31);
  ShStrW::Reset((ShStrW *)v34);
  return (unsigned int)v8;
}
