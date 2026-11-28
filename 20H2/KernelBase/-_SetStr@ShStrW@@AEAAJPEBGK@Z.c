/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003C3C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlIsW @ 0x1800257F0 (UrlIsW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18002826C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028360 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x1800288B0 (UrlUnescapeW.c)
 *     UrlGetPartW @ 0x180028F80 (UrlGetPartW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029678 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029FD0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CBC8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CE34 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180070C74 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800E93A8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E9D74 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     UrlCompareW @ 0x1800EA630 (UrlCompareW.c)
 * Callees:
 *     lstrlenW @ 0x1800262B0 (lstrlenW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003A21C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180082370 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ShStrW::_SetStr(const unsigned __int16 **this, LPCWSTR lpString)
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
    return 1LL;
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
        return (unsigned int)v11;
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
    return (unsigned int)v11;
  }
  return (unsigned int)v8;
}
