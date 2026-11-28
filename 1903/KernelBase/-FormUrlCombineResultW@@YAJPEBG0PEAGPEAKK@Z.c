/*
 * XREFs of ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029CB8
 * Callers:
 *     UrlCanonicalizeW @ 0x18002A510 (UrlCanonicalizeW.c)
 *     UrlCombineW @ 0x18007BCE0 (UrlCombineW.c)
 * Callees:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x1800264C0 (UrlEscapeW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029828 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180029870 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x180029EAC (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180029EE4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall FormUrlCombineResultW(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        DWORD dwFlags)
{
  DWORD v9; // esi
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  int v12; // eax
  int v13; // ebx
  unsigned int v14; // edi
  int v16; // eax
  _BYTE v17[40]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v18[40]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v19[18]; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+100h] [rbp+0h]
  int v21; // [rsp+110h] [rbp+10h] BYREF
  __int64 v22; // [rsp+114h] [rbp+14h]
  __int64 v23; // [rsp+120h] [rbp+20h]
  unsigned int v24; // [rsp+128h] [rbp+28h]
  unsigned int v25; // [rsp+130h] [rbp+30h]
  unsigned int v26; // [rsp+134h] [rbp+34h]
  int v27; // [rsp+138h] [rbp+38h]
  __int64 v28; // [rsp+13Ch] [rbp+3Ch]
  int v29; // [rsp+144h] [rbp+44h]
  char v30; // [rsp+14Ah] [rbp+4Ah] BYREF
  void *Src; // [rsp+350h] [rbp+250h]

  v9 = dwFlags ^ 0x20000000;
  if ( (dwFlags & 0x24000000) != 0x24000000 )
    v9 = dwFlags;
  URL::Setup((URL *)v18, a1, 0x24000000u);
  URL::Setup((URL *)v17, a2, v10);
  v24 = 256;
  Src = &v30;
  v22 = 1LL;
  v23 = 0LL;
  v21 = 0;
  v26 = v11;
  v25 = v11;
  v27 = 0;
  v28 = 1LL;
  v29 = 0;
  v12 = BlendUrls((struct URL *)v18, (struct URL *)v17, (struct URL_STRING *)&v21, v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( v12 == -2147467259 )
    {
      LOWORD(v19[0]) = 0;
      v19[17] = (unsigned __int16 *)v19;
      v20 = 65;
      v13 = SHUrlParse(a1, a2, v19, v9);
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
    v14 = v22 - 1;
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
  if ( v24 > 0x100 )
    LocalFree(Src);
  return (unsigned int)v13;
}
