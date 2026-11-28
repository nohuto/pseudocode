/*
 * XREFs of _Towupper @ 0x1800AFC2C
 * Callers:
 *     ?do_toupper@?$ctype@G@std@@MEBAGG@Z @ 0x18021F400 (-do_toupper@-$ctype@G@std@@MEBAGG@Z.c)
 *     ?do_toupper@?$ctype@G@std@@MEBAPEBGPEAGPEBG@Z @ 0x18021F420 (-do_toupper@-$ctype@G@std@@MEBAPEBGPEAGPEBG@Z.c)
 * Callees:
 *     _GetLocaleHandleByType @ 0x1800AFEC0 (_GetLocaleHandleByType.c)
 *     __crtLCMapStringW_Stub @ 0x1800AFF40 (__crtLCMapStringW_Stub.c)
 */

__int64 __fastcall Towupper(wchar_t _Ch, const _Ctypevec *_Ctype)
{
  void *LocaleHandleByType; // rax
  wchar_t v4; // cx
  int v5; // eax
  wchar_t _LpSrcStr; // [rsp+50h] [rbp+8h] BYREF
  wchar_t _Res; // [rsp+60h] [rbp+18h] BYREF

  _LpSrcStr = _Ch;
  _Res = _Ch;
  LocaleHandleByType = GetLocaleHandleByType(_Ctype);
  if ( _LpSrcStr == 0xFFFF )
    return _Res;
  if ( !LocaleHandleByType && _LpSrcStr < 0x100u )
  {
    if ( (unsigned __int16)(_LpSrcStr - 97) <= 0x19u )
      return (wchar_t)(_LpSrcStr - 32);
    return _Res;
  }
  v5 = _crtLCMapStringW_Stub(LocaleHandleByType, 0x200u, &_LpSrcStr, 1, &_Res, 1, _Ctype->_Page);
  v4 = _Res;
  if ( !v5 )
    return _LpSrcStr;
  return v4;
}
