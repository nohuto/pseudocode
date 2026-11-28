/*
 * XREFs of sub_14000160C @ 0x14000160C
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140012340 @ 0x140012340 (sub_140012340.c)
 *     sub_14001E90C @ 0x14001E90C (sub_14001E90C.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_14000160C(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rbx
  _DWORD v7[4]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE VersionInformation[284]; // [rsp+40h] [rbp-138h] BYREF

  v7[0] = 0;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  sub_140011A60(v3, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableBackButton", 0LL, v7);
  *(_DWORD *)VersionInformation = 284;
  if ( !v7[0] )
    return 0;
  if ( !GetVersionExW((LPOSVERSIONINFOW)VersionInformation) )
    return 0;
  v4 = 1;
  if ( VersionInformation[282] != 1 )
    return 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 16) + 148LL) == 1 )
    return 0;
  if ( !(unsigned __int8)sub_140035200() )
    return 0;
  if ( !(unsigned int)sub_14001E90C() )
    return 0;
  v5 = *(_QWORD *)(a2 + 16);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v5 + 88)
    || (unsigned int)sub_140012340(*(_QWORD *)(a2 + 8), L"HideFastUserSwitching", 0LL)
    || (unsigned int)sub_140012340(*(_QWORD *)(a2 + 8), L"DontDisplayLastUserName", 0LL) )
  {
    return 0;
  }
  return v4;
}
