/*
 * XREFs of ?_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z @ 0x180105900
 * Callers:
 *     ?Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z @ 0x180105840 (-Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CFontPropertySetStg::_CreateCFontProps(CFontPropertySetStg *this, const unsigned __int16 *a2)
{
  char *ExtensionW; // rax
  _DWORD *v4; // rax
  WCHAR sz[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = (char *)PathFindExtensionW(a2);
  StringCchCopyW((char *)sz, 5LL, ExtensionW);
  CharUpperBuffW(sz, 4u);
  if ( !StrCmpNW(L".FON", sz, 4) )
  {
    v4 = operator new(0x108uLL);
    *(_QWORD *)sz = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = &CFONProps::`vftable';
      v4[34] = 0;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v4 = operator new(0x98uLL);
  *(_QWORD *)sz = v4;
  if ( !v4 )
  {
LABEL_5:
    v4 = 0LL;
    goto LABEL_4;
  }
  *((_QWORD *)v4 + 1) = -1LL;
  *(_QWORD *)v4 = &CTTFProps::`vftable';
  *((_QWORD *)v4 + 10) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  *((_QWORD *)v4 + 12) = 0LL;
  *((_QWORD *)v4 + 13) = 0LL;
  *((_QWORD *)v4 + 14) = 0LL;
  *((_QWORD *)v4 + 15) = 0LL;
  *((_QWORD *)v4 + 17) = 0LL;
  *((_QWORD *)v4 + 18) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
LABEL_4:
  *((_QWORD *)this + 4) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
