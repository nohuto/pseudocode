/*
 * XREFs of sub_180455248 @ 0x180455248
 * Callers:
 *     sub_180454820 @ 0x180454820 (sub_180454820.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 *     sub_18039C878 @ 0x18039C878 (sub_18039C878.c)
 *     sub_18039C958 @ 0x18039C958 (sub_18039C958.c)
 *     sub_18039D400 @ 0x18039D400 (sub_18039D400.c)
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 */

int __fastcall sub_180455248(LPCWSTR pszPath, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v14; // rax
  __int64 v15; // rsi
  int v16; // ebx
  _RTL_RUN_ONCE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v24[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)pszPath, &stru_180622DC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszPath);
  sub_1800B465C(v4 + 7);
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1104) )
    sub_18039D400(v6);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
  if ( *(_DWORD *)(v9 + 1104) )
  {
    v12 = Global_WindowsStorage_Untyped_MountPoint(v10);
    DriveNumberW = PathGetDriveNumberW(pszPath);
    v14 = sub_18039C878(v12 + 264, DriveNumberW);
    v15 = v14;
    if ( !v14 || (v16 = sub_1804972D0(v14), LODWORD(v9) = sub_180045DDC(v15), !v16) )
    {
      v17 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
      sub_1800B465C(v17 + 7);
      v19 = Global_WindowsStorage_Untyped_MountPoint(v18) + 264;
      v20 = PathGetDriveNumberW(pszPath);
      sub_18039C958(v19, v20, 0LL);
      v22 = Global_WindowsStorage_Untyped_MountPoint(v21);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
      SHChangeNotify(128, 5u, pszPath, 0LL);
      LODWORD(v9) = sub_180046434(pszPath, 0, v24);
      if ( (int)v9 >= 0 )
      {
        if ( sub_1800FB2E4((__int64)pszPath) )
          SHELL32_CDBurn_OnDeviceChange_0(1LL, pszPath);
        SHChangeNotify(256, 5u, pszPath, 0LL);
        LODWORD(v9) = sub_180045DDC(v24[0]);
      }
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    LODWORD(v9) = sub_1800C9170(v10, &stru_180623120, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
  return v9;
}
