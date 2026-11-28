/*
 * XREFs of ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802889A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180289B70 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180289D3C (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803BAF04 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAppInstanceFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **ppv)
{
  void **v9; // r15
  HRESULT DelegateParentAndItem; // ebx
  const struct _ITEMIDLIST_RELATIVE *v11; // rsi
  __int64 IsValid; // rax
  int v13; // r8d
  unsigned int v14; // r10d
  unsigned __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // rsi
  CAppInstanceFolder *v21; // rcx
  void **v22; // rcx
  struct IShellFolder *ppvItem; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hHandle[3]; // [rsp+48h] [rbp-18h] BYREF

  hHandle[1] = (HANDLE)-2LL;
  v9 = ppv;
  *ppv = 0LL;
  DelegateParentAndItem = a3 != 1 ? 0x80070057 : 0;
  if ( a3 == 1 )
  {
    v11 = *a4;
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(*a4);
    v15 = IsValid + 18;
    if ( !IsValid )
      v15 = (unsigned int)(v13 + 3);
    if ( *(_DWORD *)v15 == v13 )
    {
      ppvItem = 0LL;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                v21,
                                v11,
                                &ppvItem,
                                (struct _ITEMID_CHILD **)&ppv);
      if ( DelegateParentAndItem >= 0 )
        DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, __int64, void ***, const struct _GUID *, _QWORD, void **))ppvItem->lpVtbl->GetUIObjectOf)(
                                  ppvItem,
                                  a2,
                                  1LL,
                                  &ppv,
                                  a5,
                                  0LL,
                                  v9);
      v22 = ppv;
      ppv = 0LL;
      CoTaskMemFree(v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    }
    else
    {
      v16 = *(_DWORD *)v15 - v13 - v13;
      if ( v16 )
      {
        if ( v16 != v13 )
          return v14;
      }
      else
      {
        v17 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
          v17 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        if ( !v17 )
          goto LABEL_18;
        v18 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
        if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
          v18 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
        if ( !v18 )
          goto LABEL_18;
        v19 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
        if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
          v19 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
        if ( v19 )
        {
          return (unsigned int)-2147467262;
        }
        else
        {
LABEL_18:
          ppvItem = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
          DelegateParentAndItem = SHCreateItemWithParent(
                                    0LL,
                                    (IShellFolder *)(this & ((unsigned __int128)-(__int128)(this - 32) >> 64)),
                                    (LPCITEMIDLIST)v11,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)&ppvItem);
          if ( DelegateParentAndItem >= 0 )
          {
            hHandle[0] = 0LL;
            DelegateParentAndItem = _GetSyncEventForDownload(
                                      (struct IShellItem *)ppvItem,
                                      &PKEY_ImageParsingName,
                                      L"ImageSync",
                                      0,
                                      hHandle);
            v20 = (char *)hHandle[0];
            if ( DelegateParentAndItem >= 0 )
            {
              if ( !WaitForSingleObject(hHandle[0], 0x1388u)
                || (DelegateParentAndItem = ResultFromKnownLastError(), DelegateParentAndItem >= 0) )
              {
                ppv = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                DelegateParentAndItem = CoCreateInstance(
                                          &CLSID_PropertyThumbnailHandler,
                                          0LL,
                                          1u,
                                          &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
                                          (LPVOID *)&ppv);
                if ( DelegateParentAndItem >= 0 )
                {
                  DelegateParentAndItem = (*((__int64 (__fastcall **)(void **, struct IShellFolder *, _QWORD))*ppv + 3))(
                                            ppv,
                                            ppvItem,
                                            0LL);
                  if ( DelegateParentAndItem >= 0 )
                    DelegateParentAndItem = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*ppv)(
                                              ppv,
                                              a5,
                                              v9);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              }
            }
            hHandle[0] = 0LL;
            if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
        }
      }
    }
  }
  return (unsigned int)DelegateParentAndItem;
}
