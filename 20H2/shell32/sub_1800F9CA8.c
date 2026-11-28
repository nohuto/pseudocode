/*
 * XREFs of sub_1800F9CA8 @ 0x1800F9CA8
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800F9EC8 @ 0x1800F9EC8 (sub_1800F9EC8.c)
 *     sub_1800F9EFC @ 0x1800F9EFC (sub_1800F9EFC.c)
 *     sub_1800FA8AC @ 0x1800FA8AC (sub_1800FA8AC.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F9CA8(unsigned int a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  void *lpMem; // [rsp+20h] [rbp-98h]
  WCHAR szVolumeMountPoint; // [rsp+28h] [rbp-90h] BYREF
  WCHAR szVolumeName[10]; // [rsp+30h] [rbp-88h] BYREF

  api_ms_win_shcore_path_l1_1_0_172(&szVolumeMountPoint, a1);
  if ( GetVolumeNameForVolumeMountPointW(&szVolumeMountPoint, szVolumeName, 0x32u) )
  {
    v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
    sub_1800B465C(v2 + 7);
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    v4 = sub_1800F9EFC(v3 + 264, a1);
    if ( v4 )
    {
      sub_180045DDC(v4);
      v5 = 0;
    }
    else
    {
      v5 = -2147024882;
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224)
        || (v6 = Global_WindowsStorage_Untyped_MountPoint(), (unsigned int)sub_1800F9EC8(v6 + 224)) )
      {
        v5 = sub_1800FA8AC(szVolumeName);
        if ( v5 >= 0 )
        {
          v5 = sub_1800FB190(&szVolumeMountPoint);
          sub_1800FB84C(lpMem);
        }
      }
    }
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return (unsigned int)v5;
}
