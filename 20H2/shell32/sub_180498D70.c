/*
 * XREFs of sub_180498D70 @ 0x180498D70
 * Callers:
 *     sub_180498600 @ 0x180498600 (sub_180498600.c)
 * Callees:
 *     sub_1800BC858 @ 0x1800BC858 (sub_1800BC858.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049A454 @ 0x18049A454 (sub_18049A454.c)
 */

int __fastcall sub_180498D70(__int64 a1, __int64 a2, _WIN32_FIND_DATAW *a3)
{
  _WIN32_FIND_DATAW *v3; // rbx
  int result; // eax
  __int64 v7; // rcx
  char v8; // [rsp+20h] [rbp-278h] BYREF

  v3 = (_WIN32_FIND_DATAW *)&v8;
  if ( a3 )
    v3 = a3;
  do
  {
    result = sub_1800BC858(a1, 1, v3);
    if ( result < 0 )
      break;
    result = sub_18049A454(v7, v3, a2);
  }
  while ( result < 0 );
  return result;
}
