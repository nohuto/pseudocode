/*
 * XREFs of ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z @ 0x1800314B4
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x180031718 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180212E88 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetStorageHardReserveSize(CLowDiskSpaceUI *this, unsigned __int64 *a2)
{
  int v3; // eax
  int NextStorageType; // ebx
  int v6; // [rsp+20h] [rbp-40h]
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v7 = 0LL;
  v3 = OpenStorageTypeSearch(&v7);
  NextStorageType = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DD,
      (unsigned int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v3,
      v6);
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    NextStorageType = SelectStorageVolumeEx(v7, 0LL, 0LL, 0LL, 0LL, 0, &v9, &v9);
    if ( NextStorageType >= 0 )
      NextStorageType = FindNextStorageTypeEx(v7, 30LL, &pszStart, &v8, a2, &v9);
    if ( v7 )
      CloseFindStorageSearch(&v7);
  }
  return (unsigned int)NextStorageType;
}
