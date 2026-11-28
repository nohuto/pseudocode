/*
 * XREFs of sub_1800FA6F8 @ 0x1800FA6F8
 * Callers:
 *     sub_1800FA090 @ 0x1800FA090 (sub_1800FA090.c)
 *     sub_1804543B4 @ 0x1804543B4 (sub_1804543B4.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     sub_1800FC688 @ 0x1800FC688 (sub_1800FC688.c)
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC (SHELL32_CloseAutoplayPrompt_0.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1800FCDAC @ 0x1800FCDAC (sub_1800FCDAC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FA6F8(LPCWSTR pszPath)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rbx
  _RTL_RUN_ONCE *v5; // rax
  HWND ForegroundWindow; // rax
  __int64 v7; // rcx
  HANDLE v8; // rsi
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v11; // r8
  __int64 v12; // rbx
  HLOCAL *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp-238h] BYREF
  DWORD dwSize[2]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (unsigned int)sub_1800FB2E4(pszPath) && GetDriveTypeW(pszPath) == 5 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    sub_1800B465C(v5 + 7);
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v8 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v8 )
    {
      v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
      DriveNumberW = PathGetDriveNumberW(pszPath);
      v12 = sub_1800FB4AC(v9 + 264, DriveNumberW, v11);
      *(_DWORD *)(v12 + 20) = dwProcessId;
      dwSize[0] = 260;
      if ( QueryFullProcessImageNameW(v8, 0, ExeName, dwSize) )
      {
        v13 = (HLOCAL *)(v12 + 24);
        LocalFree(*v13);
        *v13 = 0LL;
        v16 = -1LL;
        do
          ++v16;
        while ( ExeName[v16] );
        sub_180040420(v15, v14, ExeName, v16, 1LL, (char **)v13);
      }
      CloseHandle(v8);
    }
    v17 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 56));
  }
  result = sub_1800FCDAC(pszPath, 0LL);
  if ( !(_BYTE)result )
  {
    if ( (unsigned int)sub_1800FB2E4(pszPath) )
      SHELL32_CDBurn_OnMediaChange_0(0LL, pszPath);
    SHChangeNotify(64, 5u, pszPath, 0LL);
    sub_1800FC688();
    SHELL32_CloseAutoplayPrompt_0(pszPath);
    result = sub_180046434(pszPath, 0, dwSize);
    if ( (int)result >= 0 )
    {
      v4 = *(_QWORD *)dwSize;
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)dwSize + 32LL))(*(_QWORD *)dwSize, L"Shell");
      return sub_180045DDC(v4);
    }
  }
  return result;
}
