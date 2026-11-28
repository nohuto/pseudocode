/*
 * XREFs of ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020B49C
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x18020A990 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18020AD70 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18020AE40 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18020DD80 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x18020DE90 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  __int64 *ppv; // rax
  signed int inserted; // edi
  IShellFolder *v4; // r14
  const ITEMIDLIST *v5; // r15
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v6; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v7; // rsi
  __int64 *v8; // rax
  __int64 v9; // rcx
  ITEMIDLIST *v10; // rcx
  ITEMIDLIST *v11; // rcx
  __int64 v12; // rcx
  IShellFolder *v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v19; // [rsp+48h] [rbp-18h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]
  unsigned __int8 v22; // [rsp+A8h] [rbp+48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+B0h] [rbp+50h] BYREF
  IShellFolder *psfParent; // [rsp+B8h] [rbp+58h] BYREF

  v21 = -2LL;
  v18 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v18);
  inserted = SHGetKnownFolderItem(
               &FOLDERID_AppsFolder,
               KF_FLAG_DONT_VERIFY,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)ppv);
  if ( inserted >= 0 )
  {
    psfParent = 0LL;
    inserted = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v18 + 24LL))(
                 v18,
                 0LL,
                 &BHID_SFObject,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &psfParent);
    if ( inserted >= 0 )
    {
      v17 = 0LL;
      inserted = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
                   psfParent,
                   0LL,
                   64LL,
                   &v17);
      if ( inserted >= 0 )
      {
        pidl = 0LL;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 1LL,
                 &pidl) )
          {
            break;
          }
          v4 = psfParent;
          v5 = pidl;
          v6 = 0LL;
          v20 = 0LL;
          Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo,>(&v19);
          v7 = v19;
          inserted = v19 == 0LL ? 0x8007000E : 0;
          if ( v19 )
          {
            v16 = 0LL;
            v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v16);
            inserted = SHCreateItemWithParent(0LL, v4, v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v8);
            if ( inserted >= 0 )
            {
              inserted = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>(
                           (char *)v7 + 32,
                           v16);
              if ( inserted >= 0 )
              {
                v6 = v7;
                v7 = 0LL;
                v19 = 0LL;
                v20 = v6;
              }
            }
            v9 = v16;
            if ( v16 )
            {
              v16 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          if ( v7 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v7 + 16LL))(v7);
          }
          if ( inserted >= 0 )
          {
            v22 = 0;
            inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v6, &v22);
            if ( inserted >= 0 )
            {
              if ( v22 )
                inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v6);
            }
          }
          v10 = (ITEMIDLIST *)pidl;
          pidl = 0LL;
          CoTaskMemFree(v10);
          if ( v6 )
            (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        while ( inserted >= 0 );
        v11 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        CoTaskMemFree(v11);
      }
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v13 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v13->lpVtbl->Release)(v13);
    }
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)inserted;
}
