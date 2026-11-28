/*
 * XREFs of sub_180454A1C @ 0x180454A1C
 * Callers:
 *     sub_1800FA090 @ 0x1800FA090 (sub_1800FA090.c)
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHTestTokenMembership @ 0x1800C31E0 (SHTestTokenMembership.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1800FCDAC @ 0x1800FCDAC (sub_1800FCDAC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 *     sub_18045613C @ 0x18045613C (sub_18045613C.c)
 */

char __fastcall sub_180454A1C(LPCWSTR pszPath)
{
  int v2; // eax
  BOOL v3; // ebx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v6; // [rsp+40h] [rbp-238h] BYREF
  WCHAR RootPathName[264]; // [rsp+50h] [rbp-228h] BYREF

  LOBYTE(v2) = sub_1800FCDAC(pszPath, 1u);
  if ( !(_BYTE)v2 )
  {
    v3 = sub_1800FB2E4((__int64)pszPath);
    if ( v3 )
      SHELL32_CDBurn_OnMediaChange_0(1, pszPath);
    SHChangeNotify(32, 5u, pszPath, 0LL);
    if ( v3 )
      SHELL32_CMountPoint_DoAutorun_0(pszPath, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    if ( (unsigned int)sub_18045613C() || (v2 = SHTestTokenMembership(0LL, 0x220u)) != 0 )
    {
      v2 = sub_180046434(pszPath, 1u, &v6);
      if ( v2 >= 0 )
      {
        v4 = v6;
        if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 392LL))(v6)
          && !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 528LL))(v4)
          && (int)sub_180055790(RootPathName, 260LL, (__int64)(v4 + 13)) >= 0
          && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
          && GetLastError() == 1005
          && (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 464LL))(v4) )
        {
          SHELL32_HandleUnrecognizedFileSystem_0(0LL, 0LL, *(_BYTE *)pszPath, v4);
        }
        LOBYTE(v2) = sub_180045DDC((__int64)v4);
      }
    }
  }
  return v2;
}
