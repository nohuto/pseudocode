/*
 * XREFs of sub_18039D728 @ 0x18039D728
 * Callers:
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 *     sub_180455AEC @ 0x180455AEC (sub_180455AEC.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_1800FB39C @ 0x1800FB39C (sub_1800FB39C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18039D728(LPCWSTR lpString2)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rcx
  _RTL_RUN_ONCE *v9; // rax
  __int64 v10; // rcx
  int *v11; // rcx
  int v12; // edi
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( sub_1800FB2E4((__int64)lpString2) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    sub_1800B465C(v3 + 7);
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4) + 264;
    DriveNumberW = PathGetDriveNumberW(lpString2);
    sub_1800FB39C(v5, DriveNumberW, 0LL);
    v8 = (_RTL_CRITICAL_SECTION *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 56);
  }
  else
  {
    v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    sub_1800B465C(v9);
    v11 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v10) + 240);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v13 = 0;
    if ( v12 > 0 )
    {
      while ( 1 )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
        v15 = sub_1800A7B40(*(int **)(v14 + 240), v13);
        v16 = v15;
        if ( v15 )
        {
          if ( !lstrcmpiW((LPCWSTR)(v15 + 52), lpString2) )
            break;
        }
        if ( ++v13 >= v12 )
          goto LABEL_12;
      }
      sub_180045DDC(v16);
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      sub_1800A6310(*(_QWORD *)(v18 + 240), v13);
    }
LABEL_12:
    if ( IsDesktopExplorerProcess() )
    {
      v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
      (*(void (__fastcall **)(__int64, _QWORD, LPCWSTR))(*(_QWORD *)(v20 + 1176) + 24LL))(v20 + 1176, 0LL, lpString2);
    }
    v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v19);
  }
  LeaveCriticalSection(v8);
  return 0LL;
}
