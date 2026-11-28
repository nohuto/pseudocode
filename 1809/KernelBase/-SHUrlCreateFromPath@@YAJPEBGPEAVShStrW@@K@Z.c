/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800578C0
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180006D48 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180057798 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x180057810 (UrlCreateFromPathW.c)
 *     UrlCreateFromPathA @ 0x1800C1FF0 (UrlCreateFromPathA.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002F04 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002F7C0 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     PathIsURLW @ 0x180032130 (PathIsURLW.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032BB0 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180032D0C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180032EA0 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034470 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180034BC0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180057B18 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x180057C50 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180057DDC (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180057F5C (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800581B8 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
{
  BOOL IsURLW; // ebx
  signed int v7; // ebx
  int v8; // r14d
  unsigned __int16 *v9; // rdi
  const WCHAR *v10; // rax
  int v11; // eax
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v17; // [rsp+60h] [rbp-A0h]
  __int128 v18; // [rsp+70h] [rbp-90h]
  __int128 v19; // [rsp+80h] [rbp-80h]
  __int128 v20; // [rsp+90h] [rbp-70h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-60h]
  __int128 v22; // [rsp+B0h] [rbp-50h]
  __int128 v23; // [rsp+C0h] [rbp-40h]
  __int128 v24; // [rsp+D0h] [rbp-30h]
  char *v25[17]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v26; // [rsp+168h] [rbp+68h]
  int v27; // [rsp+170h] [rbp+70h]
  _WORD v28[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v29; // [rsp+208h] [rbp+108h]
  int v30; // [rsp+210h] [rbp+110h]
  _WORD v31[68]; // [rsp+220h] [rbp+120h] BYREF
  _WORD *v32; // [rsp+2A8h] [rbp+1A8h]
  int v33; // [rsp+2B0h] [rbp+1B0h]

  LOWORD(v25[0]) = 0;
  v26 = (unsigned __int16 *)v25;
  v27 = 65;
  IsURLW = PathIsURLW(lpString);
  ShStrW::Reset((ShStrW *)a2);
  if ( IsURLW )
  {
    v7 = ShStrW::_SetStr((char **)a2, lpString);
    if ( v7 >= 0 )
      v7 = 1;
  }
  else
  {
    ShStrW::Reset((ShStrW *)v25);
    v7 = ShStrW::_SetStr(v25, lpString);
    TrimAndStripInsignificantWhite(v26);
    if ( v7 >= 0 )
    {
      v31[0] = 0;
      v32 = v31;
      v33 = 65;
      v29 = v28;
      v14 = v26;
      v28[0] = 0;
      v30 = 65;
      memset_0(&v20, 0, 0x50uLL);
      LODWORD(v21) = 9;
      *((_QWORD *)&v20 + 1) = L"file";
      LODWORD(v20) = 8;
      BreakFragment((const WCHAR **)&v14, (struct _UrlParts *)&v20);
      BreakServer((const unsigned __int16 **)&v14, (struct _UrlParts *)&v20, 1);
      BreakPath(&v14, (struct _UrlParts *)&v20);
      v15 = v20;
      v17 = v22;
      *(_OWORD *)lpWideCharStr = v21;
      v19 = v24;
      v18 = v23;
      if ( (a3 & 0x10000) != 0
        || (v8 = a3 | 0x1000,
            v7 = EscapePath((struct _UrlParts *)&v20, a3 | 0x1000, (struct _UrlParts *)&v15, (struct ShStrW *)v31),
            v7 < 0) )
      {
        v9 = (unsigned __int16 *)lpWideCharStr[1];
      }
      else
      {
        v9 = (unsigned __int16 *)lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_6:
          v10 = &word_1801AA044;
          if ( (v15 & 0x100) == 0 )
            v10 = v9;
          lpWideCharStr[1] = v10;
LABEL_9:
          if ( v7 >= 0 )
          {
            if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
            {
              v11 = BuildUrl((struct _UrlParts *)&v15, a3, (struct ShStrW *)a2);
LABEL_13:
              v7 = v11;
              if ( v11 >= 0 && a3 < 0 )
                WininetFixFileSlashes(a2[17]);
              goto LABEL_16;
            }
            ShStrW::Reset((ShStrW *)a2);
            v7 = ShStrW::_SetStr((char **)a2, L"file://");
            if ( v7 >= 0 )
            {
              v11 = BuildDosPath((struct _UrlParts *)&v15, a2, a3);
              goto LABEL_13;
            }
          }
LABEL_16:
          ShStrW::Reset((ShStrW *)v28);
          ShStrW::Reset((ShStrW *)v31);
          goto LABEL_17;
        }
        if ( (unsigned int)GetEscapeStringSize((unsigned __int16 *)lpWideCharStr[1], v8, &v13) )
        {
          v7 = ShStrW::SetSize((ShStrW *)v28, v13);
          if ( v7 >= 0 )
          {
            v14 = v29;
            EscapeString(v9, v8, v29, v13, &v14, &v13);
            v9 = v29;
            lpWideCharStr[1] = v29;
          }
        }
      }
      if ( v9 )
        goto LABEL_9;
      goto LABEL_6;
    }
  }
LABEL_17:
  ShStrW::Reset((ShStrW *)v25);
  return (unsigned int)v7;
}
