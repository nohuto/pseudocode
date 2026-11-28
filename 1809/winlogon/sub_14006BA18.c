/*
 * XREFs of sub_14006BA18 @ 0x14006BA18
 * Callers:
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140011500 @ 0x140011500 (sub_140011500.c)
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 *     sub_14006C91C @ 0x14006C91C (sub_14006C91C.c)
 *     sub_14006CF40 @ 0x14006CF40 (sub_14006CF40.c)
 */

__int64 __fastcall sub_14006BA18(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // ebx
  _BYTE v7[16]; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF
  LPVOID v9; // [rsp+78h] [rbp+38h] BYREF

  v8 = 0;
  v9 = 0LL;
  v5 = 1023;
  sub_1400118A0(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableLockWorkstation",
    0,
    (BYTE *)&v8);
  if ( v8 || (unsigned int)sub_140011500(a1) )
    v5 = 1022;
  if ( (unsigned int)sub_14006CF40(a1) )
    v5 &= ~8u;
  sub_1400118A0(
    a1,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
    (const WCHAR *)L"NoLogoff",
    0,
    (BYTE *)&v8);
  if ( v8 )
    v5 &= ~2u;
  sub_1400118A0(
    a1,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
    (const WCHAR *)L"NoClose",
    0,
    (BYTE *)&v8);
  if ( v8 )
    v5 &= 0xFFFFFE0F;
  sub_1400118A0(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"DisableChangePassword",
    0,
    (BYTE *)&v8);
  sub_1400118A0(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DisableChangePassword",
    v8,
    (BYTE *)&v8);
  if ( v8 || ((a3 - 4) & 0xFFFFFFFD) == 0 )
    v5 &= ~4u;
  if ( a3 == 5 && (unsigned int)sub_14006C91C(a1, v7, &v9) )
    v5 &= ~4u;
  sub_1400118A0(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"DisableSwitchUserOption",
    0,
    (BYTE *)&v8);
  sub_1400118A0(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DisableSwitchUserOption",
    v8,
    (BYTE *)&v8);
  if ( v8 )
    v5 &= ~0x200u;
  if ( v9 )
    sub_140009138(&v9);
  return v5;
}
