/*
 * XREFs of sub_18039D05C @ 0x18039D05C
 * Callers:
 *     sub_18039C7B0 @ 0x18039C7B0 (sub_18039C7B0.c)
 *     sub_18039D1BC @ 0x18039D1BC (sub_18039D1BC.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F9EC8 @ 0x1800F9EC8 (sub_1800F9EC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039CB14 @ 0x18039CB14 (sub_18039CB14.c)
 *     sub_18039CC64 @ 0x18039CC64 (sub_18039CC64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18039D05C()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  void *v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( IsDesktopExplorerProcess() )
    v1 = CoCreateInstance(&stru_1805FC470, 0LL, 0x4004u, &stru_1805FC480, &ppv);
  else
    v1 = 1;
  if ( v1 >= 0 && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1124) )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 224)
      || (v4 = Global_WindowsStorage_Untyped_MountPoint(v3), sub_1800F9EC8((_QWORD *)(v4 + 224))) )
    {
      v1 = sub_18039CC64((__int64)ppv);
      if ( v1 >= 0 )
      {
        v1 = sub_18039CB14((__int64)ppv);
        if ( v1 < 0 )
        {
          v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
          v7 = *(void **)(v6 + 224);
          if ( v7 )
          {
            sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1800FA630, 0LL);
            *(_QWORD *)(v6 + 224) = 0LL;
          }
        }
        else
        {
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1108) = 1;
        }
      }
    }
    else
    {
      v1 = -2147024882;
    }
  }
  sub_1800E2310((__int64 *)&ppv);
  return (unsigned int)v1;
}
