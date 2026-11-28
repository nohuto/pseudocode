/*
 * XREFs of sub_180454820 @ 0x180454820
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804543B4 @ 0x1804543B4 (sub_1804543B4.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 */

void __fastcall sub_180454820(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  signed int i; // ebx
  int v7; // eax
  UINT DriveTypeW; // eax
  __int64 v9; // rcx
  UINT v10; // r14d
  int v11; // edi
  int v12; // r12d
  int v13; // ebp
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  WCHAR RootPathName[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622AD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)RootPathName);
  if ( *(_DWORD *)(a2 + 4) == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v5 = *(_WORD *)(a2 + 16) & 1;
    for ( i = 0; i < 26; ++i )
    {
      v7 = *(_DWORD *)(a2 + 12);
      if ( !_bittest(&v7, i) )
        continue;
      api_ms_win_shcore_path_l1_1_0_172(RootPathName, (unsigned int)i);
      DriveTypeW = GetDriveTypeW(RootPathName);
      if ( a1 == 0x8000 )
      {
        if ( DriveTypeW != 4 )
          goto LABEL_24;
        sub_180454FC8(RootPathName);
        continue;
      }
      v10 = DriveTypeW;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      sub_1800B465C(v14 + 7);
      v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
      v17 = sub_1800FB4AC(v16 + 264, i);
      if ( v17 )
      {
        LOBYTE(v11) = *(_QWORD *)v17 != 0LL;
        if ( !*(_QWORD *)(v17 + 8) || (v13 = 1, v12 = 1, !*(_DWORD *)(v17 + 16)) )
          v13 = 0;
      }
      v18 = Global_WindowsStorage_Untyped_MountPoint(0LL);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
      if ( v12 && !v13 )
      {
        if ( v11 )
        {
          if ( v10 - 2 <= 1 || v10 - 5 <= 1 )
          {
LABEL_23:
            v19 = 1;
            goto LABEL_19;
          }
        }
        else if ( v10 == 1 )
        {
          goto LABEL_23;
        }
      }
      v19 = 0;
LABEL_19:
      if ( !v19 )
      {
LABEL_24:
        sub_1804543B4(RootPathName, a1 == 0x8000, v5);
        continue;
      }
      sub_180455248(RootPathName);
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622A90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)RootPathName);
}
