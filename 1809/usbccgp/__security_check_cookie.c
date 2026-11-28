/*
 * XREFs of __security_check_cookie @ 0x1C000B5B0
 * Callers:
 *     sub_1C00062D0 @ 0x1C00062D0 (sub_1C00062D0.c)
 *     sub_1C0009E20 @ 0x1C0009E20 (sub_1C0009E20.c)
 *     sub_1C000B9C8 @ 0x1C000B9C8 (sub_1C000B9C8.c)
 *     sub_1C000CC1C @ 0x1C000CC1C (sub_1C000CC1C.c)
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0023778 @ 0x1C0023778 (sub_1C0023778.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C0025F3C @ 0x1C0025F3C (sub_1C0025F3C.c)
 *     sub_1C0026050 @ 0x1C0026050 (sub_1C0026050.c)
 *     sub_1C0029868 @ 0x1C0029868 (sub_1C0029868.c)
 *     sub_1C002C078 @ 0x1C002C078 (sub_1C002C078.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t _StackCookie)
{
  if ( _StackCookie != _security_cookie || (unsigned __int16)__ROL8__(_StackCookie, 16) )
    __fastfail(2u);
}
