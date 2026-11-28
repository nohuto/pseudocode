/*
 * XREFs of __security_init_cookie @ 0x1C0035044
 * Callers:
 *     DllInitialize @ 0x1C0030AC0 (DllInitialize.c)
 *     DriverEntry @ 0x1C0035010 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void _security_init_cookie(void)
{
  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  qword_1C0025278 = ~_security_cookie;
}
