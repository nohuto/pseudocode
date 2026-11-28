/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003754 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlIsW @ 0x180023D80 (UrlIsW.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180049834 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004A9D4 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AC40 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x18004AE20 (UrlGetPartW.c)
 *     UrlUnescapeW @ 0x18004B0A0 (UrlUnescapeW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004B398 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004B48C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA0C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BE1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7128 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7AF4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     UrlCompareW @ 0x1800C83B0 (UrlCompareW.c)
 * Callees:
 *     lstrlenW @ 0x180024840 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003AC18 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007A760 (-ResultFromKnownLastError@@YAJXZ.c)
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
