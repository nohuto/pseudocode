/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BFBC
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180049D58 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004B1F0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x18004B320 (UrlCreateFromPathW.c)
 *     UrlCreateFromPathA @ 0x1800C8560 (UrlCreateFromPathA.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x1800027AC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023D90 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180024008 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x1800245F0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180025678 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x1800257DC (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180025970 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     PathIsURLW @ 0x1800264A0 (PathIsURLW.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B4E4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004BB2C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004BC14 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004BF14 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18004C214 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18004C34C (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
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
  _WORD v30[68]; // [rsp+220h] [rbp+120h] BYREF
  _WORD *v31; // [rsp+2A8h] [rbp+1A8h]
  int v32; // [rsp+2B0h] [rbp+1B0h]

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
      v30[0] = 0;
      v31 = v30;
      v32 = 65;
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
            v6 = EscapePath((struct _UrlParts *)&v19, a3 | 0x1000, (struct _UrlParts *)&v14, (struct ShStrW *)v30),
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
          v9 = &word_1801C45B0;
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
