/*
 * XREFs of _Getwctypes @ 0x1800EFDF0
 * Callers:
 *     ?do_is@?$ctype@G@std@@MEBAPEBGPEBG0PEAF@Z @ 0x180255E30 (-do_is@-$ctype@G@std@@MEBAPEBGPEBG0PEAF@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall Getwctypes(
        const wchar_t *_First,
        const wchar_t *_Last,
        unsigned __int16 *_Dest,
        const _Ctypevec *_Ctype)
{
  GetStringTypeW(1u, _First, _Last - _First, _Dest);
  return _Last;
}
