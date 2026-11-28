/*
 * XREFs of sub_1800D0CE0 @ 0x1800D0CE0
 * Callers:
 *     sub_1800D0C98 @ 0x1800D0C98 (sub_1800D0C98.c)
 *     sub_18041ADB0 @ 0x18041ADB0 (sub_18041ADB0.c)
 *     sub_18041C230 @ 0x18041C230 (sub_18041C230.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800D1108 @ 0x1800D1108 (sub_1800D1108.c)
 */

__int64 sub_1800D0CE0()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  sub_1800D1108();
  v0 = dword_1806D7410;
  v1 = 0;
  if ( !dword_1806D7410 )
  {
    if ( (int)sub_1800CAB4C(
                HKEY_CURRENT_USER,
                L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
                L"System.IsPinnedToNameSpaceTree",
                0,
                &v3) < 0
      || (v0 = 1, !v3) )
    {
      v0 = 2;
    }
    dword_1806D7410 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
