/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180005164 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x18000A8F0 (UrlCreateFromPathW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x1800AB5C0 (UrlCreateFromPathA.c)
 * Callees:
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18000A99C (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18000B614 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18000B644 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18000B818 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     PathIsURLW @ 0x18000DF30 (PathIsURLW.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18000E410 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E528 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18000E68C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x18000E7C8 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18000F6EC (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180055828 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x1800AAC90 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
{
  BOOL IsURLW; // ebx
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  int v9; // ebx
  unsigned int v10; // r14d
  unsigned __int16 *v11; // rdi
  const WCHAR *v12; // rax
  int v13; // eax
  unsigned int v15; // r8d
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+60h] [rbp-A0h]
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int128 v23; // [rsp+90h] [rbp-70h] BYREF
  __int128 v24; // [rsp+A0h] [rbp-60h]
  __int128 v25; // [rsp+B0h] [rbp-50h]
  __int128 v26; // [rsp+C0h] [rbp-40h]
  __int128 v27; // [rsp+D0h] [rbp-30h]
  _WORD v28[68]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v29; // [rsp+168h] [rbp+68h]
  int v30; // [rsp+170h] [rbp+70h]
  _WORD v31[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v32; // [rsp+208h] [rbp+108h]
  int v33; // [rsp+210h] [rbp+110h]
  _WORD v34[68]; // [rsp+220h] [rbp+120h] BYREF
  _WORD *v35; // [rsp+2A8h] [rbp+1A8h]
  int v36; // [rsp+2B0h] [rbp+1B0h]

  v28[0] = 0;
  v29 = v28;
  v30 = 65;
  IsURLW = PathIsURLW(lpString);
  ShStrW::Reset((ShStrW *)a2);
  if ( IsURLW )
  {
    v9 = ShStrW::_SetStr((ShStrW *)a2, lpString, v7);
    if ( v9 >= 0 )
      v9 = 1;
  }
  else
  {
    ShStrW::Reset((ShStrW *)v28);
    v9 = ShStrW::_SetStr((ShStrW *)v28, lpString, v8);
    TrimAndStripInsignificantWhite(v29);
    if ( v9 >= 0 )
    {
      v34[0] = 0;
      v35 = v34;
      v36 = 65;
      v32 = v31;
      v17 = v29;
      v31[0] = 0;
      v33 = 65;
      memset_0(&v23, 0, 0x50uLL);
      LODWORD(v24) = 9;
      *((_QWORD *)&v23 + 1) = L"file";
      LODWORD(v23) = 8;
      BreakFragment((const unsigned __int16 *const *)&v17, (struct _UrlParts *)&v23);
      BreakServer(&v17, (struct _UrlParts *)&v23, 1);
      BreakPath(&v17, (struct _UrlParts *)&v23);
      v18 = v23;
      v20 = v25;
      *(_OWORD *)lpWideCharStr = v24;
      v22 = v27;
      v21 = v26;
      if ( (a3 & 0x10000) != 0
        || (v10 = a3 | 0x1000,
            v9 = EscapePath((struct _UrlParts *)&v23, a3 | 0x1000, (struct _UrlParts *)&v18, (struct ShStrW *)v34),
            v9 < 0) )
      {
        v11 = (unsigned __int16 *)lpWideCharStr[1];
      }
      else
      {
        v11 = (unsigned __int16 *)lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_6:
          v12 = &word_1801874D4;
          if ( (v18 & 0x100) == 0 )
            v12 = v11;
          lpWideCharStr[1] = v12;
LABEL_9:
          if ( v9 >= 0 )
          {
            if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
            {
              v13 = BuildUrl((struct _UrlParts *)&v18, a3, (struct ShStrW *)a2);
LABEL_13:
              v9 = v13;
              if ( v13 >= 0 && a3 < 0 )
                WininetFixFileSlashes(a2[17]);
              goto LABEL_16;
            }
            ShStrW::Reset((ShStrW *)a2);
            v9 = ShStrW::_SetStr((ShStrW *)a2, L"file://", v15);
            if ( v9 >= 0 )
            {
              v13 = BuildDosPath((struct _UrlParts *)&v18, (struct ShStrW *)a2, a3);
              goto LABEL_13;
            }
          }
LABEL_16:
          ShStrW::Reset((ShStrW *)v31);
          ShStrW::Reset((ShStrW *)v34);
          goto LABEL_17;
        }
        if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v10, &v16) )
        {
          v9 = ShStrW::SetSize((ShStrW *)v31, v16);
          if ( v9 >= 0 )
          {
            v17 = v32;
            EscapeString(v11, v10, v32, v16, &v17, &v16);
            v11 = v32;
            lpWideCharStr[1] = v32;
          }
        }
      }
      if ( v11 )
        goto LABEL_9;
      goto LABEL_6;
    }
  }
LABEL_17:
  ShStrW::Reset((ShStrW *)v28);
  return (unsigned int)v9;
}
