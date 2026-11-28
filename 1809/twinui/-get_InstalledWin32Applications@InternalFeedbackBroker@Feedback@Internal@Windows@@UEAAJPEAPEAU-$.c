/*
 * XREFs of ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180215800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CB3C (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@5678@@Z @ 0x180212728 (--$Make@V-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFe.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x18021374C (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?GetView@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@345@@Z @ 0x180214090 (-GetView@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFe.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1802141D4 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIFeedbackItem@Feedback@25@_N@Z @ 0x180214660 (-InsertAtInternal@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredica.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::get_InstalledWin32Applications(
        Windows::Internal::Feedback *a1,
        __int64 *a2,
        bool *a3)
{
  int HasPackageQueryCapability; // edi
  struct Windows::Internal::Feedback::IFeedbackItem *v5; // rbx
  int v6; // esi
  struct Windows::Internal::Feedback::IFeedbackItem *v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int View; // eax
  void *v11; // rdi
  IShellFolder *v12; // rdi
  __int64 v13; // rcx
  void *v14; // rdi
  const unsigned __int16 *v15; // rdi
  const unsigned __int16 *FileNameW; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v17; // rcx
  IShellFolder *psfParent; // [rsp+30h] [rbp-50h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-48h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v21; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+50h] [rbp-30h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct Windows::Internal::Feedback::IFeedbackItem *v28; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+48h] BYREF

  pidl[1] = (LPCITEMIDLIST)-2LL;
  ppv = 0LL;
  psfParent = 0LL;
  v29 = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(a1, (__int64)a2, a3);
  if ( HasPackageQueryCapability >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)&v21);
    v5 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::permission>((__int64 *)&v28);
    v6 = (v28 != 0LL) - 1;
    HasPackageQueryCapability = -2147024882;
    if ( v28 )
    {
      HasPackageQueryCapability = 0;
      v5 = v28;
      v28 = 0LL;
      v21 = v5;
    }
    v7 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 == -1 )
    {
      v8 = (unsigned int)HasPackageQueryCapability;
      v9 = 192LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      View = SHGetKnownFolderItem(
               &FOLDERID_AppsFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv);
      HasPackageQueryCapability = View;
      if ( View >= 0 )
      {
        v11 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        View = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 0LL,
                 &BHID_SFObject,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &psfParent);
        HasPackageQueryCapability = View;
        if ( View >= 0 )
        {
          v12 = psfParent;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          View = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v12->lpVtbl->EnumObjects)(
                   v12,
                   0LL,
                   64LL,
                   &v29);
          HasPackageQueryCapability = View;
          if ( View >= 0 )
          {
            v13 = v29;
            if ( v29 )
            {
              while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v13 + 24LL))(
                         v13,
                         1LL,
                         pidl) )
              {
                ppvItem = 0LL;
                pszPath = 0LL;
                v25 = 0LL;
                v26 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
                if ( SHCreateItemWithParent(
                       0LL,
                       psfParent,
                       pidl[0],
                       &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                       &ppvItem) >= 0 )
                {
                  v14 = ppvItem;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
                  v25 = -1LL;
                  v26 = -1LL;
                  if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v14 + 136LL))(
                         v14,
                         &PKEY_Link_TargetParsingPath,
                         &pszPath) >= 0 )
                  {
                    if ( pszPath )
                    {
                      v28 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                      v15 = (const unsigned __int16 *)pszPath;
                      FileNameW = (const unsigned __int16 *)PathFindFileNameW(pszPath);
                      if ( (int)Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                                  v17,
                                  v15,
                                  FileNameW,
                                  &v28) >= 0
                        && v28 )
                      {
                        Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::InsertAtInternal(
                          (__int64)v5,
                          0,
                          (__int64)v28,
                          1);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                    }
                  }
                }
                ILFree((LPITEMIDLIST)pidl[0]);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
                v13 = v29;
              }
            }
            View = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::GetView(
                     v5,
                     a2);
            HasPackageQueryCapability = View;
            if ( View >= 0 )
            {
              HasPackageQueryCapability = 0;
              goto LABEL_29;
            }
            v9 = 233LL;
          }
          else
          {
            v9 = 199LL;
          }
        }
        else
        {
          v9 = 198LL;
        }
      }
      else
      {
        v9 = 197LL;
      }
      v8 = (unsigned int)View;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)v8);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)HasPackageQueryCapability;
}
