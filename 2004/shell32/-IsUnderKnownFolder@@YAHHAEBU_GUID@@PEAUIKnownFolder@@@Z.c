/*
 * XREFs of ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x18045A110
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802CB2C0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x1801D8ABC (FreeKnownFolderDefinitionFields.c)
 *     ?IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z @ 0x18045A0B4 (-IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z.c)
 */

__int64 __fastcall IsUnderKnownFolder(int a1, const struct _GUID *a2, struct IKnownFolder *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+20h] [rbp-88h] BYREF

  v5 = 0;
  v6 = ((__int64 (__fastcall *)(struct IKnownFolder *, KNOWNFOLDER_DEFINITION *))a3->lpVtbl->GetFolderDefinition)(
         a3,
         &pKFD);
  if ( v6 < 0 )
  {
    return v6 == -2147467263;
  }
  else
  {
    if ( a1 || (pKFD.dwAttributes & 2) == 0 )
    {
      if ( (unsigned int)IsKnownFolderChild(a2, &pKFD) )
        v5 = 1;
    }
    FreeKnownFolderDefinitionFields(&pKFD);
  }
  return v5;
}
