/*
 * XREFs of GetTargetFromMergedFolderIDList @ 0x1801F68E0
 * Callers:
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x1801B0004 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1801B1024 (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x1801F6974 (GetTargetItemFromMergedFolderIDList.c)
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     GetTargetFromMergedFolder @ 0x1801F67F8 (GetTargetFromMergedFolder.c)
 */

__int64 __fastcall GetTargetFromMergedFolderIDList(LPCITEMIDLIST pidl, _QWORD *a2, LPITEMIDLIST *a3)
{
  int TargetFromMergedFolder; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  TargetFromMergedFolder = SHBindToObject(0LL, pidl, 0LL, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, (void **)&v7);
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = GetTargetFromMergedFolder(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TargetFromMergedFolder;
}
