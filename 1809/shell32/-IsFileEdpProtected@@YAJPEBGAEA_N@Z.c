/*
 * XREFs of ?IsFileEdpProtected@@YAJPEBGAEA_N@Z @ 0x18055A274
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetFileProtectionInfoSync@@YAJPEBGPEAPEAUIFileProtectionInfo@EnterpriseData@Security@Windows@@@Z @ 0x180559F50 (-GetFileProtectionInfoSync@@YAJPEBGPEAPEAUIFileProtectionInfo@EnterpriseData@Security@Windows@@@.c)
 *     ProtectionPolicyManager_IsProtectionEnabled @ 0x18055B060 (ProtectionPolicyManager_IsProtectionEnabled.c)
 */

__int64 __fastcall IsFileEdpProtected(const unsigned __int16 *a1, bool *a2)
{
  int FileProtectionInfoSync; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF
  struct Windows::Security::EnterpriseData::IFileProtectionInfo *v10; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned int)ProtectionPolicyManager_IsProtectionEnabled() )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    FileProtectionInfoSync = GetFileProtectionInfoSync(a1, &v10);
    v5 = FileProtectionInfoSync;
    if ( FileProtectionInfoSync < 0 )
    {
      v6 = 415LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
        (const char *)(unsigned int)FileProtectionInfoSync);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      return v5;
    }
    v9 = 0;
    FileProtectionInfoSync = (*(__int64 (__fastcall **)(struct Windows::Security::EnterpriseData::IFileProtectionInfo *, int *))(*(_QWORD *)v10 + 48LL))(
                               v10,
                               &v9);
    v5 = FileProtectionInfoSync;
    if ( FileProtectionInfoSync < 0 )
    {
      v6 = 418LL;
      goto LABEL_6;
    }
    *a2 = v9 == 3;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  return 0LL;
}
