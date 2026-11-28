/*
 * XREFs of ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802BB000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1801FC2BC (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x1802B97E4 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802B9A14 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1802BA03C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802BA084 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BA220 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180495080 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeListWithEntries(CAppListHelper *pv)
{
  CAppListHelper *v1; // rsi
  unsigned int v2; // r15d
  IShellItem *ptr; // rbx
  _ITEMIDLIST_RELATIVE *v4; // rdx
  void *v5; // rcx
  char v6; // r13
  unsigned int v7; // r12d
  REGISTERED_NCB_ENTRY *rgEntries; // r14
  const wchar_t *v9; // r8
  unsigned __int64 v10; // r9
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v11; // rax
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v12; // rbx
  __int64 v13; // rax
  const CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper *v14; // rdx
  int inserted; // eax
  wchar_t *v16; // rcx
  wchar_t *v17; // rdi
  _ITEMID_CHILD *v18; // rbx
  unsigned int *dwFlags; // [rsp+20h] [rbp-48h]
  wchar_t *pszPackageFullName; // [rsp+40h] [rbp-28h] BYREF
  _ITEMID_CHILD *pidlChild; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 tcompare[3]; // [rsp+50h] [rbp-18h] BYREF
  wchar_t *pszDisplayName; // [rsp+B8h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> spsf; // [rsp+C0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiAppFolder; // [rsp+C8h] [rbp+60h] BYREF

  v1 = pv;
  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    spsiAppFolder.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppFolder);
    if ( SHCreateItemFromIDList(
           v1->_spidlAppsFolder._obj,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&spsiAppFolder.ptr_) >= 0 )
    {
      ptr = spsiAppFolder.ptr_;
      spsf.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsf);
      dwFlags = (unsigned int *)&spsf;
      if ( ((int (__fastcall *)(IShellItem *, _QWORD, _GUID *, GUID *))ptr->BindToHandler)(
             ptr,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046) >= 0 )
      {
        v6 = 1;
        v7 = 0;
        do
        {
          if ( v7 >= v1->_cEntries )
            break;
          rgEntries = v1->_rgEntries;
          if ( rgEntries[v7].rgAppIds._celem <= 1 )
          {
            if ( rgEntries[v7].rgAppIds._celem == 1
              && (int)ParseDisplayNameChild(
                        spsf.ptr_,
                        v4,
                        0LL,
                        *(const wchar_t **)rgEntries[v7].rgAppIds._parray,
                        dwFlags,
                        &pidlChild) >= 0 )
            {
              v18 = pidlChild;
              if ( CAppListHelper::PostMessageW(v1, 0x40Au, 0LL, (LPARAM)pidlChild) )
              {
                v18 = 0LL;
                pidlChild = 0LL;
              }
              else
              {
                v6 = 0;
              }
              ILFree(&v18->_ITEMIDLIST_RELATIVE);
            }
          }
          else
          {
            v9 = rgEntries[v7].pszPackageFullName;
            v10 = -1LL;
            do
              ++v10;
            while ( v9[v10] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                        v5,
                        (unsigned int)v4,
                        v9,
                        v10,
                        (unsigned __int64)dwFlags,
                        &pszPackageFullName) >= 0 )
            {
              v11 = (CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)operator new(0x20uLL, &std::nothrow);
              v12 = v11;
              if ( v11 )
              {
                memset_0(v11, 0, sizeof(CSimpleUserDefaultLocaleCaseInsensitiveStringArray));
                v12->_parray = 0LL;
                v12->_celem = 0LL;
                v12->_parrayT = 0LL;
                v12->_celemCapacity = 0LL;
              }
              else
              {
                v12 = 0LL;
              }
              if ( v12 )
              {
                v13 = 0LL;
                if ( rgEntries[v7].rgAppIds._celem )
                {
                  do
                  {
                    if ( GetAppDisplayNameFromAppId(rgEntries[v7].rgAppIds._parray[v13], &pszDisplayName) >= 0 )
                    {
                      CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
                        v12,
                        v14,
                        (PCNZWCH *)&pszDisplayName,
                        tcompare);
                      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                                   (CTSimpleArray<CPlayToCharmSessionState *,4294967294,CTPolicyCoTaskMem<CPlayToCharmSessionState *>,CPlayToCharmSessionStateCompareHelper,CSimpleArrayStandardMergeHelper<CPlayToCharmSessionState *> > *)v12,
                                   (CPlayToCharmSessionState **)&pszDisplayName,
                                   tcompare[0]);
                      v16 = pszDisplayName;
                      if ( inserted >= 0 )
                        v16 = 0LL;
                      pszDisplayName = v16;
                      CoTaskMemFree(v16);
                    }
                    v13 = ++v2;
                  }
                  while ( v2 < rgEntries[v7].rgAppIds._celem );
                  v1 = pv;
                }
                v17 = pszPackageFullName;
                v2 = 0;
                if ( CAppListHelper::PostMessageW(v1, 0x40Eu, (WPARAM)pszPackageFullName, (LPARAM)v12) )
                {
                  v17 = 0LL;
                  pszPackageFullName = 0LL;
                }
                else
                {
                  v6 = 0;
                  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(v12);
                }
              }
              else
              {
                v17 = pszPackageFullName;
              }
              CoTaskMemFree(v17);
            }
          }
          ++v7;
        }
        while ( v6 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsf);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppFolder);
  }
  CAppListHelper::PostMessageW(v1, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(v1);
  return 0LL;
}
