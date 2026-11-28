/*
 * XREFs of PrepareDiscForBurnRunDllW @ 0x1801CB760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D75B4 @ 0x1801D75B4 (sub_1801D75B4.c)
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 */

void __fastcall PrepareDiscForBurnRunDllW(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HRESULT v5; // esi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx
  unsigned int v8; // edi
  __int64 DriveNumberW; // rbp
  WCHAR Directory[2]; // [rsp+30h] [rbp-248h] BYREF
  int pNumArgs; // [rsp+34h] [rbp-244h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-240h] BYREF
  _WORD v13[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = sub_18004C280();
  if ( v5 >= 0 && !SHRestricted(REST_NOCDBURNING) )
  {
    v6 = (LPCWSTR *)CommandLineToArgvW_0(a3, &pNumArgs);
    v7 = v6;
    if ( v6 )
    {
      if ( pNumArgs == 1 )
      {
        v8 = 0;
        DriveNumberW = (unsigned int)PathGetDriveNumberW(*v6);
        if ( (int)sub_1800FCBF0(DriveNumberW, v13) < 0 || (v8 = sub_1801D75B4(v13)) == 0 )
        {
          *(_DWORD *)Directory = 0;
          pcbData = 4;
          if ( !SHGetValueW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                  L"DefaultToMastered",
                  0LL,
                  Directory,
                  &pcbData) )
            v8 = *(_DWORD *)Directory;
        }
        SetProcessDPIAware();
        if ( (unsigned int)sub_1804278D8(a1, (unsigned int)DriveNumberW, v8) == 3 )
          ShellExecuteW(0LL, 0LL, *v7, 0LL, 0LL, 1);
      }
      LocalFree(v7);
    }
  }
  if ( !v5 )
    CoUninitialize();
}
