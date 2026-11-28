/*
 * XREFs of sub_180498CC0 @ 0x180498CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BC858 @ 0x1800BC858 (sub_1800BC858.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804989E0 @ 0x1804989E0 (sub_1804989E0.c)
 */

int __fastcall sub_180498CC0(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int result; // eax
  _WIN32_FIND_DATAW v8; // [rsp+20h] [rbp-278h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 0x40) == 0 )
    return 1;
  result = -2147024809;
  if ( !a3 )
    return result;
  while ( 1 )
  {
    result = sub_1800BC858(a1, 1, &v8);
    if ( result < 0 )
    {
      if ( result == -2147024878 )
        return 1;
      goto LABEL_9;
    }
    result = sub_1804989E0(*(_QWORD *)(a1 + 16), v8.cFileName, a3);
    if ( result >= 0 )
      break;
    result = 1;
LABEL_9:
    if ( result < 0 )
      return result;
  }
  if ( a4 )
    *a4 = 1;
  return result;
}
