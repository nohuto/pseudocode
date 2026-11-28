/*
 * XREFs of sub_1800E1394 @ 0x1800E1394
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     sub_18033D7A0 @ 0x18033D7A0 (sub_18033D7A0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800E1394()
{
  __int64 result; // rax

  result = (unsigned int)dword_1806D584C;
  if ( dword_1806D584C == 2 )
  {
    result = SHCORE_123(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1LL);
    dword_1806D584C = result;
  }
  return result;
}
