/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000B9E0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18000BCA0 (UrlUnescapeW.c)
 *     UrlGetPartW @ 0x18000BF70 (UrlGetPartW.c)
 *     UrlIsW @ 0x18000E060 (UrlIsW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18000E96C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060BC8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A9DD4 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AA988 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800AAC20 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlCompareW @ 0x1800AB430 (UrlCompareW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180001E90 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     lstrlenW @ 0x18000FF50 (lstrlenW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002763C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

signed int __fastcall ShStrW::_SetStr(const unsigned __int16 **this, LPCWSTR lpString)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  unsigned int v7; // r14d
  int v8; // r15d
  __int64 v9; // rdx
  char *v10; // rax
  int v11; // r9d
  __int64 v12; // r8
  signed __int64 v13; // rdi
  __int16 v14; // cx
  unsigned __int16 *v16; // rbx
  unsigned __int16 *v17; // [rsp+58h] [rbp+10h] BYREF

  if ( !lpString || !*lpString )
    return 1;
  v4 = lstrlenW(lpString);
  v5 = v4;
  if ( !v4 )
    return ResultFromKnownLastError();
  v6 = (void *)*((unsigned int *)this + 36);
  v7 = (unsigned int)v6;
  v8 = 0;
  if ( v4 + 1 > (unsigned int)v6 )
  {
    do
      v7 *= 4;
    while ( v4 + 1 > v7 );
    if ( v7 != (_DWORD)v6 )
    {
      v17 = 0LL;
      if ( is_mul_ok(v7, 2uLL) )
      {
        v8 = CTLocalAllocPolicy::Alloc(v6, (v7 * (unsigned __int128)2uLL) >> 64, 2LL * v7, (void **)&v17);
        if ( v8 >= 0 )
        {
          v16 = v17;
          v8 = StringCchCopyW(v17, v7, this[17]);
          ShStrW::Reset((ShStrW *)this);
          *((_DWORD *)this + 36) = v7;
          this[17] = v16;
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
  }
  if ( v8 >= 0 )
  {
    v9 = *((unsigned int *)this + 36);
    v10 = (char *)this[17];
    v11 = 0;
    if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
      v11 = -2147024809;
    if ( v11 < 0 )
    {
      if ( !*((_DWORD *)this + 36) )
        return v11;
    }
    else if ( v5 > 0x7FFFFFFE )
    {
      v11 = -2147024809;
    }
    else
    {
      v11 = 0;
      if ( !*((_DWORD *)this + 36) )
        goto LABEL_29;
      v12 = v5 - v9;
      v13 = (char *)lpString - v10;
      while ( v12 + v9 )
      {
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        v10 += 2;
        if ( !--v9 )
          goto LABEL_29;
      }
      if ( !v9 )
      {
LABEL_29:
        v10 -= 2;
        v11 = -2147024774;
      }
    }
    *(_WORD *)v10 = 0;
    return v11;
  }
  return v8;
}
