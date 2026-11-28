/*
 * XREFs of ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800AA410
 * Callers:
 *     UrlCombineA @ 0x1800AB270 (UrlCombineA.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800040B4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x180004204 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18000C138 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x18000D5AC (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060BC8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800BE408 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800C0C80 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall FormUrlCombineResultA(LPCCH lpMultiByteStr, LPCCH a2, char *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v7; // esi
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  int v12; // r9d
  int v13; // eax
  int v14; // edi
  int v15; // eax
  const WCHAR *v16; // rbx
  unsigned int v17; // r8d
  int v18; // eax
  const WCHAR *v19; // rbx
  unsigned int v20; // r8d
  const WCHAR *v21; // rbx
  unsigned int v22; // r8d
  int v23; // eax
  int v24; // eax
  const unsigned __int16 *v26[5]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v27[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v28[72]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v31[17]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH lpWideCharStr; // [rsp+158h] [rbp+58h]
  int v33; // [rsp+160h] [rbp+60h]
  _WORD v34[68]; // [rsp+170h] [rbp+70h] BYREF
  LPCWSTR lpString; // [rsp+1F8h] [rbp+F8h]
  int v36; // [rsp+200h] [rbp+100h]
  _WORD v37[68]; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int16 *v38; // [rsp+298h] [rbp+198h]
  int v39; // [rsp+2A0h] [rbp+1A0h]
  int v40; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v41; // [rsp+2B4h] [rbp+1B4h]
  __int64 v42; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v43; // [rsp+2C8h] [rbp+1C8h]
  int v44; // [rsp+2D0h] [rbp+1D0h]
  int v45; // [rsp+2D4h] [rbp+1D4h]
  int v46; // [rsp+2D8h] [rbp+1D8h]
  __int64 v47; // [rsp+2DCh] [rbp+1DCh]
  int v48; // [rsp+2E4h] [rbp+1E4h]
  char v49; // [rsp+2EAh] [rbp+1EAh] BYREF
  HLOCAL hMem; // [rsp+4F0h] [rbp+3F0h]

  v7 = a5 ^ 0x20000000;
  if ( (a5 & 0x24000000) != 0x24000000 )
    v7 = a5;
  v38 = v37;
  v37[0] = 0;
  v34[0] = 0;
  lpString = v34;
  v39 = 65;
  v36 = 65;
  ShStrW::Reset((ShStrW *)v37);
  if ( (int)ShStrW::_SetStr((ShStrW *)v37, lpMultiByteStr, v10) < 0
    || (ShStrW::Reset((ShStrW *)v34), (int)ShStrW::_SetStr((ShStrW *)v34, a2, v11) < 0) )
  {
    v14 = -2147024882;
  }
  else
  {
    URL::Setup((URL *)v27, v38);
    URL::Setup((URL *)v26, lpString);
    v43 = 256;
    hMem = &v49;
    v41 = 1LL;
    v42 = 0LL;
    v40 = 0;
    v45 = v12;
    v44 = v12;
    v46 = 0;
    v47 = 1LL;
    v48 = 0;
    v13 = BlendUrls((struct URL *)v27, v26, (struct URL_STRING *)&v40, v12);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( v13 == -2147467259 )
      {
        lpWideCharStr = (LPCWCH)v31;
        LOWORD(v31[0]) = 0;
        v33 = 65;
        v14 = SHUrlParse(v38, lpString, v31, v7);
        if ( v14 >= 0 )
        {
          v21 = lpWideCharStr;
          v29 = v28;
          v28[0] = 0;
          v30 = 65;
          ShStrA::Reset((ShStrA *)v28);
          v23 = ShStrA::_SetStr((ShStrA *)v28, v21, v22);
          if ( v23 )
            v14 = v23;
          if ( v14 >= 0 )
          {
            v24 = CopyOutA((struct ShStrA *)v28, a3, a4);
            if ( v24 )
              v14 = v24;
          }
          ShStrA::Reset((ShStrA *)v28);
        }
        ShStrW::Reset((ShStrW *)v31);
      }
    }
    else
    {
      v28[0] = 0;
      v30 = 65;
      v29 = v28;
      if ( (v7 & 0x24000000) != 0 && (v7 & 0x10000000) != 0 )
      {
        lpWideCharStr = (LPCWCH)v31;
        LOWORD(v31[0]) = 0;
        v33 = 65;
        v15 = SHUrlEscape((WCHAR *)hMem, (struct ShStrW *)v31, v7);
        v16 = lpWideCharStr;
        v14 = v15;
        ShStrA::Reset((ShStrA *)v28);
        v18 = ShStrA::_SetStr((ShStrA *)v28, v16, v17);
        if ( v18 )
          v14 = v18;
        ShStrW::Reset((ShStrW *)v31);
      }
      else
      {
        v19 = (const WCHAR *)hMem;
        ShStrA::Reset((ShStrA *)v28);
        v14 = ShStrA::_SetStr((ShStrA *)v28, v19, v20);
      }
      if ( v14 >= 0 )
        v14 = CopyOutA((struct ShStrA *)v28, a3, a4);
      ShStrA::Reset((ShStrA *)v28);
    }
    if ( v43 > 0x100 )
      LocalFree(hMem);
  }
  ShStrW::Reset((ShStrW *)v34);
  ShStrW::Reset((ShStrW *)v37);
  return (unsigned int)v14;
}
