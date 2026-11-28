/*
 * XREFs of sub_1800BCFC0 @ 0x1800BCFC0
 * Callers:
 *     sub_1800BCF00 @ 0x1800BCF00 (sub_1800BCF00.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803581AC @ 0x1803581AC (sub_1803581AC.c)
 *     sub_18035845C @ 0x18035845C (sub_18035845C.c)
 *     sub_1803585E8 @ 0x1803585E8 (sub_1803585E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800BCFC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v7; // ebx
  int v8; // r8d
  int v9; // esi
  IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180622710, a3, 1LL, v12);
  hKey = 0LL;
  sub_18006321C(&hKey, 0LL);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          &hKey) )
  {
    v7 = 0;
    do
    {
      propBag = 0LL;
      sub_18001DEC0((__int64 *)&propBag);
      v9 = sub_18035845C((_DWORD)hKey, v7, v8, (unsigned int)&propBag, a1 + 32);
      if ( !v9 )
      {
        v12[0] = 0LL;
        sub_18001D3AC(v12);
        if ( (int)sub_1803581AC(propBag) >= 0
          && !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12[0] + 48LL))(
                v12[0],
                (a1 + 16) & -(__int64)(a1 != 0),
                0LL) )
        {
          sub_1803585E8(propBag);
        }
        sub_18001D3AC(v12);
      }
      *(_WORD *)(a1 + 32) = 0;
      ++v7;
      sub_18001DEC0((__int64 *)&propBag);
    }
    while ( !v9 );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &unk_180620F90, v5, 1LL, v12);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
