/*
 * XREFs of sub_180291624 @ 0x180291624
 * Callers:
 *     sub_180291D90 @ 0x180291D90 (sub_180291D90.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

__int64 __fastcall sub_180291624(__int64 a1, BYTE *a2)
{
  __int64 result; // rax
  WCHAR v4[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180056860(
             (char *)v4,
             260LL,
             (const char *)L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a1);
  if ( (int)result >= 0 )
    return sub_180214080(HKEY_CURRENT_USER, v4, L"Progid", a2);
  return result;
}
