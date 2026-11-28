/*
 * XREFs of sub_180558E7C @ 0x180558E7C
 * Callers:
 *     sub_1800C1DF4 @ 0x1800C1DF4 (sub_1800C1DF4.c)
 *     sub_180558C94 @ 0x180558C94 (sub_180558C94.c)
 *     sub_180559AAC @ 0x180559AAC (sub_180559AAC.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DBF4 @ 0x18011DBF4 (sub_18011DBF4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180558E7C(WCHAR *a1)
{
  int v2; // eax
  char v3; // bl
  PWSTR v4; // rax
  ULONG nSize[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v10; // [rsp+68h] [rbp-A0h]
  __int64 v11; // [rsp+78h] [rbp-90h]
  WCHAR NameBuffer[256]; // [rsp+88h] [rbp-80h] BYREF

  v11 = -2LL;
  v2 = dword_1806DC0D4;
  v3 = 0;
  if ( !dword_1806DC0D4 )
  {
    nSize[0] = 0;
    sub_1800CAB4C(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"SimulateLocalAccountsAsConnected",
      0,
      nSize);
    v2 = 2 - (nSize[0] != 0);
    dword_1806DC0D4 = v2;
  }
  if ( v2 == 1 )
    return 1;
  if ( !a1 )
  {
    nSize[0] = 256;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) && sub_180036360() < 0 )
      return v3;
    v4 = StrRChrW_0(NameBuffer, 0LL, 0x5Cu);
    a1 = v4 + 1;
    if ( !v4 )
      a1 = NameBuffer;
  }
  if ( CoCreateInstance(&stru_180602F78, 0LL, 1u, &stru_180630130, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, WCHAR *, __int64 *))(*(_QWORD *)ppv + 72LL))(ppv, a1, &v7) >= 0 )
    {
      sub_180011690(nSize, v7);
      *(_OWORD *)&pv[1] = xmmword_18064F548;
      v10 = 100;
      if ( (int)sub_1801E2538(nSize, (__int128 *)&pv[1], pv) >= 0 )
      {
        v3 = 1;
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      sub_18011DBF4((__int64 *)nSize);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
