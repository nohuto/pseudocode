/*
 * XREFs of sub_140072CB4 @ 0x140072CB4
 * Callers:
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140012C00 @ 0x140012C00 (sub_140012C00.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_140072CB4(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx
  BYTE v5[16]; // [rsp+40h] [rbp-448h] BYREF
  char v6[528]; // [rsp+50h] [rbp-438h] BYREF
  wchar_t v7[264]; // [rsp+260h] [rbp-228h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0;
  if ( v1 )
  {
    memset(v6, 0, 0x208uLL);
    sub_140012C00(v1, v6);
    if ( (int)sub_1400221D0(
                v7,
                260LL,
                L"%s\\%s\\%s\\%s",
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                v6,
                L"AnyoneRead",
                L"RemoteLockScreen") >= 0 )
    {
      *(_DWORD *)v5 = 0;
      sub_140011A60(v3, (const WCHAR *)v7, (const WCHAR *)L"Enable", 0, v5);
      return *(_DWORD *)v5 != 0;
    }
  }
  return v2;
}
