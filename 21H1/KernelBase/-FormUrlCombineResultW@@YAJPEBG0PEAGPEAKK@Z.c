/*
 * XREFs of ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180035D74
 * Callers:
 *     UrlCanonicalizeW @ 0x180035C10 (UrlCanonicalizeW.c)
 *     UrlCombineW @ 0x18007A820 (UrlCombineW.c)
 * Callees:
 *     LocalFree @ 0x180026C50 (LocalFree.c)
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x180035F6C (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003600C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004A9D4 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x18004ACC0 (UrlEscapeW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18004B5C0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall FormUrlCombineResultW(
        const unsigned __int16 *a1,
        LPCWSTR lpString,
        unsigned __int16 *a3,
        unsigned int *a4,
        DWORD dwFlags)
{
  DWORD v9; // esi
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  int v12; // eax
  HRESULT v13; // ebx
  unsigned int v14; // edi
  HRESULT v16; // eax
  _BYTE v17[40]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v18[40]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v19[68]; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v20; // [rsp+F8h] [rbp-8h]
  int v21; // [rsp+100h] [rbp+0h]
  int v22; // [rsp+110h] [rbp+10h] BYREF
  __int64 v23; // [rsp+114h] [rbp+14h]
  __int64 v24; // [rsp+120h] [rbp+20h]
  unsigned int v25; // [rsp+128h] [rbp+28h]
  unsigned int v26; // [rsp+130h] [rbp+30h]
  unsigned int v27; // [rsp+134h] [rbp+34h]
  int v28; // [rsp+138h] [rbp+38h]
  __int64 v29; // [rsp+13Ch] [rbp+3Ch]
  int v30; // [rsp+144h] [rbp+44h]
  char v31; // [rsp+14Ah] [rbp+4Ah] BYREF
  void *Src; // [rsp+350h] [rbp+250h]

  v9 = dwFlags ^ 0x20000000;
  if ( (dwFlags & 0x24000000) != 0x24000000 )
    v9 = dwFlags;
  URL::Setup((URL *)v18, a1, 0x24000000u);
  URL::Setup((URL *)v17, lpString, v10);
  v25 = 256;
  Src = &v31;
  v23 = 1LL;
  v24 = 0LL;
  v22 = 0;
  v27 = v11;
  v26 = v11;
  v28 = 0;
  v29 = 1LL;
  v30 = 0;
  v12 = BlendUrls((struct URL *)v18, (struct URL *)v17, (struct URL_STRING *)&v22, v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( v12 == -2147467259 )
    {
      v19[0] = 0;
      v20 = v19;
      v21 = 65;
      v13 = SHUrlParse(a1, lpString, (struct ShStrW *)v19, v9);
      if ( v13 >= 0 )
      {
        v16 = CopyOutW((struct ShStrW *)v19, a3, a4);
        if ( v16 )
          v13 = v16;
      }
      ShStrW::Reset((ShStrW *)v19);
    }
  }
  else
  {
    v14 = v23 - 1;
    if ( (v9 & 0x24000000) != 0 && (v9 & 0x10000000) != 0 )
    {
      v13 = UrlEscapeW((PCWSTR)Src, a3, a4, v9);
    }
    else
    {
      if ( v14 > *a4 )
      {
        v13 = -2147467261;
      }
      else if ( a3 )
      {
        memcpy_0(a3, Src, 2LL * v14--);
      }
      *a4 = v14;
    }
  }
  if ( v25 > 0x100 )
    LocalFree(Src);
  return (unsigned int)v13;
}
