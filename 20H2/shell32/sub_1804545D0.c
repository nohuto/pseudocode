/*
 * XREFs of sub_1804545D0 @ 0x1804545D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F9EFC @ 0x1800F9EFC (sub_1800F9EFC.c)
 *     sub_1800FB3E4 @ 0x1800FB3E4 (sub_1800FB3E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 */

__int64 __fastcall sub_1804545D0(WCHAR *a1, __int64 a2, __int64 a3)
{
  int v4; // ebp
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v10; // rcx
  BOOL v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  HRESULT v16; // ebx
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rcx
  _RTL_RUN_ONCE *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  HRESULT v26; // ebx
  __int64 v28[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)a1, &stru_1806226E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
    Sleep(0xBB8u);
    v4 = 0;
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    sub_1800B465C(v6 + 7);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
    v10 = sub_1800F9EFC(v8 + 264, DriveNumberW);
    if ( v10 )
    {
      v11 = sub_18004640C(v10);
      sub_180045DDC(v12);
      LOBYTE(v4) = !v11;
    }
    v13 = Global_WindowsStorage_Untyped_MountPoint(v10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
    if ( v4 )
    {
      v16 = sub_18004C280();
      if ( v16 >= 0 )
        sub_180454A1C(a1);
      if ( !v16 )
        CoUninitialize();
    }
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&unk_180621630;
LABEL_24:
      sub_1800C9170(v14, v17, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  else
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)a1, &stru_180621180, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
    Sleep(0xBB8u);
    v19 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v18);
    sub_1800B465C(v19 + 7);
    v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
    v22 = PathGetDriveNumberW(a1);
    v28[0] = sub_1800F9EFC(v21 + 264, v22);
    v24 = v28[0];
    if ( !v28[0] )
      sub_180353178(a1);
    v25 = Global_WindowsStorage_Untyped_MountPoint(v23);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v25 + 56));
    if ( !v24 )
    {
      v26 = sub_18004C280();
      if ( v26 >= 0 )
        sub_180454BC8(a1);
      if ( !v26 )
        CoUninitialize();
    }
    sub_1800FB3E4(v28);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&unk_180621710;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
