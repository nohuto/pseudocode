/*
 * XREFs of sub_180045A0C @ 0x180045A0C
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 * Callees:
 *     sub_1800449B4 @ 0x1800449B4 (sub_1800449B4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A93B4 @ 0x1800A93B4 (sub_1800A93B4.c)
 *     sub_1800A93EC @ 0x1800A93EC (sub_1800A93EC.c)
 *     sub_1800A96BC @ 0x1800A96BC (sub_1800A96BC.c)
 *     sub_1800BB8B8 @ 0x1800BB8B8 (sub_1800BB8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DBAA8 @ 0x1801DBAA8 (sub_1801DBAA8.c)
 */

__int64 __fastcall sub_180045A0C(__int64 a1, _WORD *a2)
{
  LPCWSTR *v2; // rbx
  int v3; // edi
  int v5; // eax
  WCHAR *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v10[14]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR v11; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( a2 && *a2 )
  {
    v2 = (LPCWSTR *)(a1 + 240);
    if ( (*(_DWORD *)(a1 + 184) & 0x200) != 0 )
    {
      v3 = sub_1801DBAA8(a2, a1 + 240);
      if ( v3 < 0 )
      {
        v7 = 731LL;
        goto LABEL_19;
      }
    }
    else
    {
      v3 = sub_1800A96BC(a1 + 240);
      if ( v3 < 0 )
      {
        v7 = 735LL;
        goto LABEL_19;
      }
    }
    if ( PathIsDirectoryW(*v2) && StrCmpICW(*v2, L".\\") )
    {
      if ( (unsigned int)sub_1800BB8B8(*v2) )
        return 0LL;
      v11 = *v2;
      v10[0] = off_1805A6B70;
      v10[1] = &v11;
      v10[13] = v10;
      v5 = sub_1800A93EC(v2, v9);
      v3 = v5;
      if ( v5 < 0 )
      {
        v7 = 754LL;
        goto LABEL_19;
      }
LABEL_3:
      if ( !PathIsDirectoryW(*v2) )
      {
        GetWindowsDirectoryW(Buffer, 0x104u);
        sub_1800A96BC(v2);
      }
      return 0LL;
    }
    if ( PathGetDriveNumberW(*v2) >= 0 )
    {
      v6 = (WCHAR *)sub_1800449B4(v2, &v8);
      PathStripToRootW(v6);
      goto LABEL_3;
    }
    v3 = sub_1800A93B4(v2);
    if ( v3 >= 0 )
      goto LABEL_3;
    v7 = 748LL;
  }
  else
  {
    v2 = (LPCWSTR *)(a1 + 240);
    v3 = sub_1800A93B4(a1 + 240);
    if ( v3 >= 0 )
      goto LABEL_3;
    v7 = 763LL;
  }
LABEL_19:
  sub_18006CA9C(
    retaddr,
    v7,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (unsigned int)v3);
  return (unsigned int)v3;
}
