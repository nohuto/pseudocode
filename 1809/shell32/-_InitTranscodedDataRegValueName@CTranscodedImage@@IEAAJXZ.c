/*
 * XREFs of ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x180084EA0
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180084DF0 (--0CTranscodedImage@@QEAA@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_InitTranscodedDataRegValueName(CTranscodedImage *this)
{
  unsigned __int16 *v1; // rbx
  _WORD *v2; // rax
  unsigned int v3; // r10d
  signed __int64 v4; // r8
  __int64 v6; // rdx
  __int16 v7; // cx
  __int64 result; // rax
  unsigned __int16 v9[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (unsigned __int16 *)((char *)this + 1148);
  v2 = (_WORD *)((char *)this + 1148);
  v3 = 0;
  v4 = (char *)L"TranscodedImageCache" - ((char *)this + 1148);
  v6 = 32LL;
  while ( v6 != -2147483614 )
  {
    v7 = *(_WORD *)((char *)v2 + v4);
    if ( !v7 )
      break;
    *v2++ = v7;
    if ( !--v6 )
    {
      --v2;
      v3 = -2147024774;
      break;
    }
  }
  *v2 = 0;
  if ( *((int *)this + 156) < 0 )
    return v3;
  result = StringCchPrintfW(v9, 5LL, L"_%3.3d");
  if ( (int)result >= 0 )
    return StringCchCatW(v1, 32LL, (char *)v9);
  return result;
}
