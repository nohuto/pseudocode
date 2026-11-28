/*
 * XREFs of sub_1804543B4 @ 0x1804543B4
 * Callers:
 *     sub_180454820 @ 0x180454820 (sub_180454820.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F9EFC @ 0x1800F9EFC (sub_1800F9EFC.c)
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FB39C @ 0x1800FB39C (sub_1800FB39C.c)
 *     sub_18010C8B8 @ 0x18010C8B8 (sub_18010C8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180454380 @ 0x180454380 (sub_180454380.c)
 *     sub_180454F08 @ 0x180454F08 (sub_180454F08.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1804543B4(LPCWSTR pszPath, int a2, __int64 a3)
{
  int v3; // esi
  _WORD *v5; // rax
  _DWORD *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int DriveNumberW; // ebp
  int v11; // esi
  __int64 v12; // rcx
  _RTL_RUN_ONCE *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  if ( a2 )
  {
    v5 = LocalAlloc(0x40u, 0xCuLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = sub_180055790(v5, 4LL, (__int64)pszPath);
      v6[2] = v3;
      if ( v7 < 0 || (LODWORD(v5) = QueueUserWorkItem(sub_1804545D0, v6, 0), !(_DWORD)v5) )
        LODWORD(v5) = (unsigned int)LocalFree(v6);
    }
  }
  else if ( (_DWORD)a3 )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)pszPath, &stru_180622090, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
    LODWORD(v5) = sub_1800FA6F8(pszPath);
    if ( (qword_1806DA480 & 1) != 0 )
      LODWORD(v5) = sub_1800C9170(v8, &stru_180621540, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  }
  else
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)pszPath, &stru_180620F20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
    DriveNumberW = PathGetDriveNumberW(pszPath);
    v11 = 0;
    v13 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v12);
    sub_1800B465C(v13 + 7);
    v23[0] = 0LL;
    v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
    v16 = sub_1800F9EFC(v15 + 264, DriveNumberW);
    sub_180454380(v23, v16);
    if ( v23[0] )
    {
      v11 = 1;
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      sub_1800FB39C(v18 + 264, DriveNumberW, 0LL);
    }
    v19 = Global_WindowsStorage_Untyped_MountPoint(v17);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
    if ( v11 )
      sub_180454F08(pszPath);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v20, &stru_180621450, v21, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
    LODWORD(v5) = sub_18010C8B8(v23);
  }
  return (int)v5;
}
