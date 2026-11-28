/*
 * XREFs of _Getwctypes @ 0x1800AFB5C
 * Callers:
 *     ?do_is@?$ctype@G@std@@MEBAPEBGPEBG0PEAF@Z @ 0x18021E870 (-do_is@-$ctype@G@std@@MEBAPEBGPEBG0PEAF@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall Getwctypes(
        const wchar_t *_First,
        const wchar_t *_Last,
        wchar_t *_Dest,
        const _Ctypevec *_Ctype)
{
  GetStringTypeW(1u, _First, _Last - _First, _Dest);
  return _Last;
}
