/*
 * XREFs of ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x1802747F4
 * Callers:
 *     BBPurgeAll @ 0x180274990 (BBPurgeAll.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180117F90 (--1-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18011A25C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801ED894 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180205AC0 (SHCreateItemFromRelativeName.c)
 */

__int64 __fastcall _GetOneRecycleItem(struct IRecycle *a1, struct IShellItem **a2)
{
  void *v4; // rcx
  HRESULT v5; // edi
  int v6; // eax
  IShellItem *v7; // rbx
  __int64 *ppv; // rax
  IShellItem *psiParent; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v5 = (*(__int64 (__fastcall **)(struct IRecycle *, __int64, __int64 *))(*(_QWORD *)a1 + 120LL))(a1, 64LL, &v12);
  if ( v5 >= 0 )
  {
    psiParent = 0LL;
    v6 = CTCoAllocPolicy::Alloc(v4, 1, 0x20uLL, (void **)&psiParent);
    v7 = psiParent;
    v5 = v6;
    if ( v6 >= 0 )
    {
      v11 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, IShellItem *, int *))(*(_QWORD *)v12 + 24LL))(
             v12,
             1LL,
             psiParent,
             &v11)
        || v11 != 1 )
      {
        v5 = -2147467259;
      }
      else
      {
        if ( !EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_Servicing_RecycleBinPermanentDeleteFriendlyName_62753671_FeatureDescriptorDetails)
          || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
        {
          v5 = SHCreateItemFromParsingName(
                 (PCWSTR)v7[3].lpVtbl,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)a2);
        }
        else
        {
          psiParent = 0LL;
          ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)&psiParent);
          v5 = SHGetKnownFolderItem(
                 &FOLDERID_RecycleBinFolder,
                 KF_FLAG_DEFAULT,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)ppv);
          if ( v5 >= 0 )
            v5 = SHCreateItemFromRelativeName(
                   psiParent,
                   (PCWSTR)v7[3].lpVtbl,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)a2);
          Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>::~ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>((__int64 *)&psiParent);
        }
        UnInitDeletedItem((LPVOID *)&v7->lpVtbl);
      }
    }
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v5;
}
