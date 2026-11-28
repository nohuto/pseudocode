/*
 * XREFs of sub_180455888 @ 0x180455888
 * Callers:
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     SHTestTokenMembership @ 0x1800C31E0 (SHTestTokenMembership.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F9EFC @ 0x1800F9EFC (sub_1800F9EFC.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_180455F7C @ 0x180455F7C (sub_180455F7C.c)
 *     sub_18045613C @ 0x18045613C (sub_18045613C.c)
 */

__int64 __fastcall sub_180455888(LPCWSTR pszPath, LPCWSTR lpString2, __int64 a3)
{
  int v5; // ebp
  BOOL v6; // r14d
  HANDLE v7; // rax
  __int64 v8; // rcx
  void *v9; // rbx
  _RTL_RUN_ONCE *v10; // rax
  volatile signed __int32 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  BOOL v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  volatile signed __int32 *v24; // rbx
  _QWORD v26[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)pszPath, &stru_180621DF0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  v5 = -2147467259;
  v6 = 1;
  sub_180455F7C(lpString2, Name);
  v7 = OpenEventW(0x1F0003u, 0, Name);
  v9 = v7;
  if ( v7 )
  {
    WaitForSingleObject(v7, 0x7530u);
    CloseHandle(v9);
  }
  v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
  sub_1800B465C(v10 + 7);
  v11 = (volatile signed __int32 *)sub_1800FC5D8(lpString2);
  v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
  DriveNumberW = PathGetDriveNumberW(pszPath);
  v15 = sub_1800F9EFC(v13 + 264, DriveNumberW);
  if ( v15 )
  {
    v17 = sub_18004640C(v15);
    sub_180045DDC(v18);
    v6 = !v17;
  }
  if ( v11 )
    v5 = sub_1800FB190(pszPath, (__int64)v11, v16);
  v19 = Global_WindowsStorage_Untyped_MountPoint(v15);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
  if ( v11 )
  {
    if ( v5 >= 0 && v6 )
      sub_180454BC8(pszPath, v20, v21);
    sub_1800FB84C(v11);
  }
  if ( ((unsigned int)sub_18045613C() || SHTestTokenMembership(0LL, 0x220u))
    && (int)sub_180046434(pszPath, 1u, v26) >= 0 )
  {
    v24 = (volatile signed __int32 *)v26[0];
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v26[0] + 392LL))(v26[0])
      && (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 488LL))(v24)
      && !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 528LL))(v24)
      && (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 464LL))(v24) )
    {
      SHELL32_HandleUnrecognizedFileSystem_0(0LL, 0LL, *(_BYTE *)pszPath, v24);
    }
    sub_180045DDC((__int64)v24);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v22, &stru_1806221D0, v23, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  return (unsigned int)v5;
}
