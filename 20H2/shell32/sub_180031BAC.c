/*
 * XREFs of sub_180031BAC @ 0x180031BAC
 * Callers:
 *     sub_180031C20 @ 0x180031C20 (sub_180031C20.c)
 *     sub_180499060 @ 0x180499060 (sub_180499060.c)
 *     sub_180499848 @ 0x180499848 (sub_180499848.c)
 * Callees:
 *     sub_1800BC858 @ 0x1800BC858 (sub_1800BC858.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049A580 @ 0x18049A580 (sub_18049A580.c)
 */

__int64 __fastcall sub_180031BAC(__int64 a1, __int64 a2, char *a3)
{
  char *v3; // rbx
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v7; // rcx
  char v8; // [rsp+20h] [rbp-278h] BYREF

  v3 = &v8;
  v4 = a2;
  if ( a3 )
    v3 = a3;
  do
  {
    LOBYTE(a2) = 1;
    result = sub_1800BC858(a1, a2, v3);
    if ( (int)result < 0 )
      break;
    result = sub_18049A580(v7, v3 + 44, v4);
  }
  while ( (int)result < 0 );
  return result;
}
