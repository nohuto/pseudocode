/*
 * XREFs of GetTargetItemFromMergedFolderIDList @ 0x1801ACBD0
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x18016BFB4 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C3790 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x1802C4124 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     GetTargetFromMergedFolderIDList @ 0x1801ACB40 (GetTargetFromMergedFolderIDList.c)
 */

__int64 __fastcall GetTargetItemFromMergedFolderIDList(const ITEMIDLIST *a1, _QWORD *a2, __int64 a3, void **a4)
{
  int TargetFromMergedFolderIDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(a1, a2, (LPITEMIDLIST *)&pidl);
  if ( TargetFromMergedFolderIDList >= 0 )
  {
    TargetFromMergedFolderIDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)TargetFromMergedFolderIDList;
}
