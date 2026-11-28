/*
 * XREFs of sub_1800FB190 @ 0x1800FB190
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_1800F9CA8 @ 0x1800F9CA8 (sub_1800F9CA8.c)
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 *     sub_18039CB14 @ 0x18039CB14 (sub_18039CB14.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800FB090 @ 0x1800FB090 (sub_1800FB090.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_1800FB39C @ 0x1800FB39C (sub_1800FB39C.c)
 *     sub_1800FB3E4 @ 0x1800FB3E4 (sub_1800FB3E4.c)
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     sub_1800FB4C8 @ 0x1800FB4C8 (sub_1800FB4C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18039CA08 @ 0x18039CA08 (sub_18039CA08.c)
 *     sub_18039D728 @ 0x18039D728 (sub_18039D728.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

__int64 __fastcall sub_1800FB190(LPCWSTR lpString2, __int64 a2, __int64 a3)
{
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned int DriveNumberW; // eax
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rbx
  unsigned int v19; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD v23[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpString2, &stru_180620C50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  v5 = -2147024882;
  v6 = sub_1801119B0(600LL, &unk_1806D9678);
  v23[0] = v6;
  if ( v6 )
    v9 = sub_1800FB4C8(v6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    if ( (unsigned int)sub_1800FB2E4(lpString2) )
    {
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10) + 264;
      DriveNumberW = PathGetDriveNumberW(lpString2);
      v14 = (_QWORD *)sub_1800FB4AC(v11, DriveNumberW, v13);
      v16 = v14;
      if ( v14 )
      {
        sub_1800FB400(v15, *v14);
        sub_1800FB3E4(v16);
      }
    }
    else
    {
      sub_18039D728(lpString2);
    }
    v5 = sub_1800FB090(v9, (__int64)lpString2, a2);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)sub_1800FB2E4(lpString2) )
      {
        v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
        v19 = PathGetDriveNumberW(lpString2);
        sub_1800FB39C(v18 + 264, v19, v9);
      }
      else
      {
        v5 = sub_18039CA08(v9);
        if ( IsDesktopExplorerProcess() )
        {
          v22 = Global_WindowsStorage_Untyped_MountPoint(v21);
          sub_18043F7E8(v22 + 1176, 0LL, lpString2, &pszStart, -1);
        }
      }
    }
    sub_180045DDC(v9);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_180621830, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  return (unsigned int)v5;
}
