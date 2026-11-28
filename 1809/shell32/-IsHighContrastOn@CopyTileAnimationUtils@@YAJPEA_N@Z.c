/*
 * XREFs of ?IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x18042EB48
 * Callers:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x18042E514 (-CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

signed int __fastcall CopyTileAnimationUtils::IsHighContrastOn(CopyTileAnimationUtils *this, bool *a2)
{
  signed int result; // eax
  _QWORD pvParam[2]; // [rsp+20h] [rbp-28h] BYREF

  pvParam[1] = 0LL;
  pvParam[0] = 16LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  *(_BYTE *)this = BYTE4(pvParam[0]) & 1;
  return result;
}
