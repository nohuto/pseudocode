/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029678
 * Callers:
 *     UrlCreateFromPathW @ 0x1800298D0 (UrlCreateFromPathW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CE34 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180070BE8 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x1800EA7C0 (UrlCreateFromPathA.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002D1C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180025678 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180025C60 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180026CE8 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180026E4C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180026FE0 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     PathIsURLW @ 0x180027B10 (PathIsURLW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180028B94 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028E18 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180029334 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x1800293DC (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180029980 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, unsigned __int16 **a2, int a3)
{
  int v6; // ebx
  int v7; // r14d
  unsigned __int16 *v8; // rsi
  const WCHAR *v9; // rax
  int v10; // eax
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v16; // [rsp+60h] [rbp-A0h]
  __int128 v17; // [rsp+70h] [rbp-90h]
  __int128 v18; // [rsp+80h] [rbp-80h]
  __int128 v19; // [rsp+90h] [rbp-70h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-60h]
  __int128 v21; // [rsp+B0h] [rbp-50h]
  __int128 v22; // [rsp+C0h] [rbp-40h]
  __int128 v23; // [rsp+D0h] [rbp-30h]
  const unsigned __int16 *v24[17]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v25; // [rsp+168h] [rbp+68h]
  int v26; // [rsp+170h] [rbp+70h]
  _WORD v27[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v28; // [rsp+208h] [rbp+108h]
  int v29; // [rsp+210h] [rbp+110h]
  unsigned __int16 *v30[18]; // [rsp+220h] [rbp+120h] BYREF
  int v31; // [rsp+2B0h] [rbp+1B0h]

  LOWORD(v24[0]) = 0;
  v25 = (unsigned __int16 *)v24;
  v26 = 65;
  if ( PathIsURLW(lpString) )
  {
    ShStrW::Reset((ShStrW *)a2);
    v6 = ShStrW::_SetStr((const unsigned __int16 **)a2, lpString);
    if ( v6 >= 0 )
      v6 = 1;
  }
  else
  {
    ShStrW::Reset((ShStrW *)a2);
    ShStrW::Reset((ShStrW *)v24);
    v6 = ShStrW::_SetStr(v24, lpString);
    TrimAndStripInsignificantWhite(v25);
    if ( v6 >= 0 )
    {
      LOWORD(v30[0]) = 0;
      v30[17] = (unsigned __int16 *)v30;
      v31 = 65;
      v28 = v27;
      v13 = v25;
      v27[0] = 0;
      v29 = 65;
      memset_0(&v19, 0, 0x50uLL);
      LODWORD(v20) = 9;
      *((_QWORD *)&v19 + 1) = L"file";
      LODWORD(v19) = 8;
      BreakFragment((const WCHAR **)&v13, (struct _UrlParts *)&v19);
      BreakServer(&v13, (struct _UrlParts *)&v19, 1);
      BreakPath((const unsigned __int16 **)&v13, (struct _UrlParts *)&v19);
      v14 = v19;
      v16 = v21;
      *(_OWORD *)lpWideCharStr = v20;
      v18 = v23;
      v17 = v22;
      if ( (a3 & 0x10000) != 0
        || (v7 = a3 | 0x1000,
            v6 = EscapePath((struct _UrlParts *)&v19, a3 | 0x1000u, (struct _UrlParts *)&v14, v30),
            v6 < 0) )
      {
        v8 = (unsigned __int16 *)lpWideCharStr[1];
      }
      else
      {
        v8 = (unsigned __int16 *)lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_6:
          v9 = &word_1801EB384;
          if ( (v14 & 0x100) == 0 )
            v9 = v8;
          lpWideCharStr[1] = v9;
LABEL_9:
          if ( v6 >= 0 )
          {
            if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
            {
              v10 = BuildUrl((struct _UrlParts *)&v14, a3, a2);
LABEL_13:
              v6 = v10;
              if ( v10 >= 0 && a3 < 0 )
                WininetFixFileSlashes(a2[17]);
              goto LABEL_16;
            }
            ShStrW::Reset((ShStrW *)a2);
            v6 = ShStrW::_SetStr((const unsigned __int16 **)a2, L"file://");
            if ( v6 >= 0 )
            {
              v10 = BuildDosPath((struct _UrlParts *)&v14, a2, a3);
              goto LABEL_13;
            }
          }
LABEL_16:
          ShStrW::Reset((ShStrW *)v27);
          ShStrW::Reset((ShStrW *)v30);
          goto LABEL_17;
        }
        if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v7, &v12) )
        {
          v6 = ShStrW::SetSize((ShStrW *)v27, v12);
          if ( v6 >= 0 )
          {
            v13 = v28;
            EscapeString(v8, v7, v28, v12, &v13, &v12);
            v8 = v28;
            lpWideCharStr[1] = v28;
          }
        }
      }
      if ( v8 )
        goto LABEL_9;
      goto LABEL_6;
    }
  }
LABEL_17:
  ShStrW::Reset((ShStrW *)v24);
  return (unsigned int)v6;
}
