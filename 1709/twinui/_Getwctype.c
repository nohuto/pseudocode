/*
 * XREFs of _Getwctype @ 0x1800EFDC0
 * Callers:
 *     ?do_is@?$ctype@G@std@@MEBA_NFG@Z @ 0x180255E50 (-do_is@-$ctype@G@std@@MEBA_NFG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall Getwctype(wchar_t _Ch, const _Ctypevec *_Ctype)
{
  BOOL StringTypeW; // eax
  wchar_t SrcStr; // [rsp+30h] [rbp+8h] BYREF
  __int16 _Mask; // [rsp+40h] [rbp+18h] BYREF

  SrcStr = _Ch;
  StringTypeW = GetStringTypeW(1u, &SrcStr, 1, (LPWORD)&_Mask);
  return StringTypeW ? _Mask : 0;
}
