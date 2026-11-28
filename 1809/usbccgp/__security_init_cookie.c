/*
 * XREFs of __security_init_cookie @ 0x1C002C044
 * Callers:
 *     DriverEntry @ 0x1C002C010 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void _security_init_cookie(void)
{
  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  qword_1C001A028 = ~_security_cookie;
}
