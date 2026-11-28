/*
 * XREFs of sub_180454FC8 @ 0x180454FC8
 * Callers:
 *     sub_180454820 @ 0x180454820 (sub_180454820.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 *     Global_WindowsStorage_Untyped_MountPoint @ 0x180276640 (Global_WindowsStorage_Untyped_MountPoint.c)
 *     sub_18039C878 @ 0x18039C878 (sub_18039C878.c)
 *     sub_18039D400 @ 0x18039D400 (sub_18039D400.c)
 *     sub_1804974A8 @ 0x1804974A8 (sub_1804974A8.c)
 *     sub_180497594 @ 0x180497594 (sub_180497594.c)
 */

int __fastcall sub_180454FC8(LPCWSTR pszPath, __int64 a2, __int64 a3)
{
  char v4; // si
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // al
  int v18; // ebx
  int v19; // r14d
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rcx
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  DWORD nLength; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE v26[16]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR LocalName[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR RemoteName[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)pszPath, &stru_1806038A8, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  v4 = 0;
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint((__int64)pszPath);
  sub_1800B465C(v5 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(pszPath);
    v11 = sub_18039C878(v9 + 264, DriveNumberW);
    if ( v11 )
    {
      v4 = 1;
      sub_180045DDC(v11);
    }
  }
  else
  {
    sub_18039D400(v7);
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
  if ( *(_DWORD *)(v14 + 1104) && !v4 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v17 = PathGetDriveNumberW(pszPath);
    LocalName[0] = *pszPath;
    v18 = 1 << v17;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
      LODWORD(v14) = (GetLogicalDrives() & v18) != 0 ? sub_180497594(pszPath) : -2147467259;
    else
      LODWORD(v14) = sub_1804974A8(pszPath);
    if ( (int)v14 >= 0 )
    {
      SHChangeNotify(256, 5u, pszPath, 0LL);
      v24 = 0;
      v19 = sub_18022A83C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
              L"AutoRun",
              &v24);
      v14 = Global_WindowsStorage_Untyped_MountPoint(v20);
      v21 = v24;
      if ( (v18 & *(_DWORD *)(v14 + 1320)) != 0 || v19 >= 0 && v24 )
      {
        ShellExecuteW(0LL, 0LL, pszPath, pszPath, pszPath, 1);
        v14 = Global_WindowsStorage_Untyped_MountPoint(v22);
        if ( (v18 & *(_DWORD *)(v14 + 1320)) != 0 )
        {
          v14 = Global_WindowsStorage_Untyped_MountPoint(v15);
          *(_DWORD *)(v14 + 1320) &= ~v18;
        }
        if ( v19 >= 0 && v21 )
          LODWORD(v14) = sub_1801F0480(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
                           L"AutoRun",
                           0);
      }
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    LODWORD(v14) = sub_1800C9170(v15, &stru_180603878, v16, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  return v14;
}
