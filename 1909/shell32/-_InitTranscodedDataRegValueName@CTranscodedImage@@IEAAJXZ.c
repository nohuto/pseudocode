/*
 * XREFs of ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x18005DEA0
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18005DDF8 (--0CTranscodedImage@@QEAA@H@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_InitTranscodedDataRegValueName(CTranscodedImage *this)
{
  unsigned __int16 *v1; // rbx
  __int64 v2; // r8
  _WORD *v3; // rdx
  __int16 v4; // ax
  _WORD *v5; // rax
  __int64 result; // rax
  unsigned __int16 v7[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (unsigned __int16 *)((char *)this + 1148);
  v2 = 32LL;
  v3 = (_WORD *)((char *)this + 1148);
  do
  {
    if ( v2 == -2147483614 )
      break;
    v4 = *(_WORD *)((char *)v3 + (char *)L"TranscodedImageCache" - ((char *)this + 1148));
    if ( !v4 )
      break;
    *v3++ = v4;
    --v2;
  }
  while ( v2 );
  v5 = v3 - 1;
  if ( v2 )
    v5 = v3;
  *v5 = 0;
  result = v2 == 0 ? 0x8007007A : 0;
  if ( *((int *)this + 156) >= 0 )
  {
    result = StringCchPrintfW(v7, 5uLL, L"_%3.3d");
    if ( (int)result >= 0 )
      return StringCchCatW(v1, 0x20uLL, v7);
  }
  return result;
}
