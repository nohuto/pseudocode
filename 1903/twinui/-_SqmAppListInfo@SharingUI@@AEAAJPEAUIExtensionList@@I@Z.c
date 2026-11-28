/*
 * XREFs of ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x1803B09CC
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SharingUI::_SqmAppListInfo(SharingUI *this, IExtensionList *pel, unsigned int cFilteredVisibleApps)
{
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // r14d
  unsigned int v9; // edi
  __int64 v10; // r8
  IObjectArray *ptr; // rbx
  int fHidden; // [rsp+30h] [rbp-20h] BYREF
  unsigned int cExtensions; // [rsp+34h] [rbp-1Ch] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spoaExtensions; // [rsp+40h] [rbp-10h] BYREF
  int fPinned; // [rsp+88h] [rbp+38h] BYREF

  v6 = 0;
  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    this->_spSqmWriter.ptr_->SetFilteredVisibleAppCount(this->_spSqmWriter.ptr_, cFilteredVisibleApps);
    spoaExtensions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
    v6 = pel->QueryInterface(pel, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spoaExtensions);
    if ( v6 >= 0 )
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v6 = spoaExtensions.ptr_->GetCount(spoaExtensions.ptr_, &cExtensions);
      if ( v6 >= 0 )
      {
        while ( 1 )
        {
          v10 = cExtensions;
          if ( v9 >= cExtensions )
            break;
          speli.ptr_ = 0LL;
          ptr = spoaExtensions.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
          v6 = ptr->GetAt(ptr, v9, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, (void **)&speli.ptr_);
          if ( v6 >= 0 )
          {
            fPinned = 0;
            v6 = speli.ptr_->GetPinnedState(speli.ptr_, &fPinned);
            if ( v6 >= 0 )
            {
              if ( fPinned )
                ++v7;
              fHidden = 0;
              v6 = speli.ptr_->GetHiddenState(speli.ptr_, &fHidden);
              if ( v6 >= 0 && fHidden )
                ++v8;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
          ++v9;
          if ( v6 < 0 )
          {
            v10 = cExtensions;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          WinSqmSetDWORD(0LL, 11101LL, v10);
          WinSqmSetDWORD(0LL, 8945LL, v7);
          WinSqmSetDWORD(0LL, 9180LL, v8);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
  }
  return (unsigned int)v6;
}
