/*
 * XREFs of sub_1800F9DE0 @ 0x1800F9DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     sub_1800FA404 @ 0x1800FA404 (sub_1800FA404.c)
 *     sub_1800FA4CC @ 0x1800FA4CC (sub_1800FA4CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F9DE0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  void *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v10; // rdi
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622CE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v3 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    v3 = sub_1800FA4CC((PVOID)(v6 + 56));
    if ( v3 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint();
      v3 = sub_1800FA170((PVOID)(v7 + 56));
      if ( v3 < 0 )
      {
        v10 = Global_WindowsStorage_Untyped_MountPoint();
        v4 = *(void **)(v10 + 224);
        if ( v4 )
        {
          sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1800FA630, 0LL);
          *(_QWORD *)(v10 + 224) = 0LL;
        }
      }
      else
      {
        v8 = Global_WindowsStorage_Untyped_MountPoint();
        sub_1800FA404((PVOID)(v8 + 56));
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) = 0;
      }
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)v4, &stru_180621470, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return (unsigned int)v3;
}
