/*
 * XREFs of sub_180235600 @ 0x180235600
 * Callers:
 *     sub_1802367B0 @ 0x1802367B0 (sub_1802367B0.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011CAC4 @ 0x18011CAC4 (sub_18011CAC4.c)
 *     sub_18023502C @ 0x18023502C (sub_18023502C.c)
 *     sub_180236CD0 @ 0x180236CD0 (sub_180236CD0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180235600(__int64 a1)
{
  _DWORD *v2; // r8
  unsigned __int8 v3; // al
  unsigned int v4; // esi
  unsigned int v5; // edi
  _DWORD v6[8]; // [rsp+28h] [rbp-29h] BYREF
  _OWORD v7[2]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v8; // [rsp+68h] [rbp+17h] BYREF
  __int64 v9; // [rsp+78h] [rbp+27h]
  int v10; // [rsp+80h] [rbp+2Fh]
  __int64 v11; // [rsp+88h] [rbp+37h]

  v2 = *(_DWORD **)(a1 + 48);
  if ( *v2 == 1 )
  {
    sub_18023502C((__int64)v7, a1, (__int64)(v2 + 10));
  }
  else
  {
    memset(v7, 0, sizeof(v7));
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
  }
  v3 = sub_18011CAC4();
  v4 = v3;
  v5 = 0;
  if ( v3 )
  {
    v6[0] = 20;
    v6[1] = 0;
    v6[2] = 0;
    v6[3] = 1;
    v6[4] = 1;
    v5 = TriggerStorageCleanup(v6);
  }
  sub_1800C9634(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    3);
  sub_180236CD0(a1, v4, v5);
  if ( v10 )
    sub_1800496AC((__int64)&v8);
  sub_180084290((__int64)v7);
}
