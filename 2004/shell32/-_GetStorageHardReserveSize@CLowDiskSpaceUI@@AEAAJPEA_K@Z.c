/*
 * XREFs of ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z @ 0x1800C70E8
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800C62E8 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180238664 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetStorageHardReserveSize(CLowDiskSpaceUI *this, unsigned __int64 *a2)
{
  int v3; // eax
  int NextStorageType; // ebx
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v6 = 0LL;
  v3 = OpenStorageTypeSearch(&v6);
  NextStorageType = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x701,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    NextStorageType = SelectStorageVolumeEx(v6, 0LL, 0LL, 0LL, 0LL, 0, &v8, &v8);
    if ( NextStorageType >= 0 )
      NextStorageType = FindNextStorageTypeEx(v6, 30LL, &pszStart, &v7, a2, &v8);
    if ( v6 )
      CloseFindStorageSearch(&v6);
  }
  return (unsigned int)NextStorageType;
}
