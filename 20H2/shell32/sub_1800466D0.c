/*
 * XREFs of sub_1800466D0 @ 0x1800466D0
 * Callers:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 * Callees:
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800F9CA8 @ 0x1800F9CA8 (sub_1800F9CA8.c)
 *     sub_1800F9EFC @ 0x1800F9EFC (sub_1800F9EFC.c)
 *     sub_1800FA7F4 @ 0x1800FA7F4 (sub_1800FA7F4.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_18010D6D0 @ 0x18010D6D0 (sub_18010D6D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 *     sub_1803540CC @ 0x1803540CC (sub_1803540CC.c)
 *     sub_18039C784 @ 0x18039C784 (sub_18039C784.c)
 *     sub_18039C878 @ 0x18039C878 (sub_18039C878.c)
 *     sub_18039C958 @ 0x18039C958 (sub_18039C958.c)
 *     sub_18039D1BC @ 0x18039D1BC (sub_18039D1BC.c)
 *     sub_18039D400 @ 0x18039D400 (sub_18039D400.c)
 */

__int64 __fastcall sub_1800466D0(unsigned int a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  DWORD v7; // eax
  __int64 result; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rsi
  int v18; // ebx
  const WCHAR *v19; // rax
  UINT DriveTypeW; // eax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+28h] [rbp-28h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-20h] BYREF
  WCHAR String2; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (int)a1;
  if ( (unsigned int)sub_180046860(a1, a2) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) )
      sub_18039D400();
    v12 = Global_WindowsStorage_Untyped_MountPoint();
    v13 = sub_18039C878(v12 + 264, (unsigned int)v3);
    goto LABEL_36;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      sub_18039D1BC();
    }
    else
    {
      sub_1800F9CA8((unsigned int)v3);
      v9 = 0;
      v10 = Global_WindowsStorage_Untyped_MountPoint();
      sub_1800B465C((PVOID)(v10 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) )
      {
        v9 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) = 1;
      }
      v11 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
      if ( v9 )
        sub_18010D6D0();
    }
  }
  v4 = 0LL;
  v5 = Global_WindowsStorage_Untyped_MountPoint() + 264;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v6 = v5 + 32 * v3;
    if ( v6 )
    {
      if ( *(_QWORD *)v6 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v6 + 48LL), 1u);
        v4 = *(_QWORD *)v6;
      }
    }
  }
  v22 = v4;
  v7 = (1 << v3) & GetLogicalDrives();
  if ( !v4 )
  {
    if ( !v7 )
      goto LABEL_12;
    v19 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(&pszPath, (unsigned int)v3);
    DriveTypeW = GetDriveTypeW(v19);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_12;
    if ( (int)sub_1800FA7F4(&pszPath, &lpMem) < 0 )
    {
      sub_180353178(&pszPath);
    }
    else
    {
      sub_1800FB190(&pszPath);
      sub_1800FB84C(lpMem);
    }
LABEL_35:
    v21 = Global_WindowsStorage_Untyped_MountPoint();
    v13 = sub_1800F9EFC(v21 + 264, (unsigned int)v3);
LABEL_36:
    v4 = v13;
    goto LABEL_12;
  }
  if ( !v7 )
  {
    v14 = Global_WindowsStorage_Untyped_MountPoint();
    sub_18039C958(v14 + 264, (unsigned int)v3, 0LL);
    sub_18039C784(&v22);
    v4 = v22;
  }
  if ( v4 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 608LL))(v4) )
  {
    v15 = Global_WindowsStorage_Untyped_MountPoint();
    sub_18039C958(v15 + 264, (unsigned int)v3, 0LL);
    v16 = api_ms_win_shcore_path_l1_1_0_172(&String2, (unsigned int)v3);
    v17 = (void *)sub_1803540CC(v16);
    if ( v17 )
    {
      v18 = sub_1800FB190(&String2);
      sub_1800FB84C(v17);
    }
    else
    {
      v18 = sub_180353178(&String2);
    }
    sub_18039C784(&v22);
    if ( v18 < 0 )
    {
      v4 = v22;
      goto LABEL_12;
    }
    goto LABEL_35;
  }
LABEL_12:
  result = 2147500037LL;
  if ( v4 )
  {
    *a2 = v4;
    return 0LL;
  }
  return result;
}
