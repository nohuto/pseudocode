/*
 * XREFs of ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C9FE0
 * Callers:
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C9F38 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801A7770 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C72A8 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1801C7344 (--$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUI.c)
 *     WPP_SF_dSq @ 0x1801CAD84 (WPP_SF_dSq.c)
 */

__int64 __fastcall _CreateBackStackMediaPlaybackDataSource(
        wchar_t *pszAppUserModelId,
        IShellItemArray *pShellItemArray,
        IMediaPlaybackDataSource **ppMediaPlaybackDataSource)
{
  int v5; // ebx
  unsigned __int16 v6; // dx
  const _GUID *v7; // r8
  wchar_t *pszStringData; // rbx
  IMediaPlaybackDataSource *v9; // rax
  CPropertyStoreHelper propStore; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+38h] [rbp-21h] BYREF
  IStream *ptr; // [rsp+40h] [rbp-19h] BYREF
  wchar_t *v14; // [rsp+48h] [rbp-11h] BYREF
  _tagpropertykey v15; // [rsp+50h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+70h] [rbp+17h] BYREF
  wchar_t *v17; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int cItemCount; // [rsp+C8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaPlaybackDataSource; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IStream> spAlbumArt; // [rsp+D8h] [rbp+7Fh] BYREF

  v17 = pszAppUserModelId;
  *ppMediaPlaybackDataSource = 0LL;
  v5 = pShellItemArray->GetCount(pShellItemArray, &cItemCount);
  if ( v5 >= 0 )
  {
    if ( cItemCount )
    {
      spShellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
      v5 = pShellItemArray->GetItemAt(pShellItemArray, 0, (IShellItem **)&spShellItem);
      if ( v5 >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper(
          (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
          0LL);
        v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, spShellItem.ptr_, GPS_DEFAULT);
        if ( v5 >= 0 )
        {
          memset(&spszTitle, 0, sizeof(spszTitle));
          v15 = PKEY_Title;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
          spszTitle._cchStringData = -1LL;
          spszTitle._cchStringDataCapacity = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &propStore,
                      &v15,
                      &spszTitle._pszStringData) >= 0
            || (v15 = PKEY_ItemNameDisplay,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle),
                spszTitle._cchStringData = -1LL,
                spszTitle._cchStringDataCapacity = -1LL,
                v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &propStore,
                       &v15,
                       &spszTitle._pszStringData),
                v5 >= 0) )
          {
            spAlbumArt.ptr_ = 0LL;
            v15 = PKEY_ThumbnailStream;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAlbumArt);
            CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
              &propStore,
              &v15,
              &GUID_0000000c_0000_0000_c000_000000000046,
              (void **)&spAlbumArt.ptr_);
            pszStringData = spszTitle._pszStringData;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              WPP_SF_dSq(
                *((_QWORD *)WPP_GLOBAL_Control + 22),
                v6,
                v7,
                cItemCount,
                spszTitle._pszStringData,
                spAlbumArt.ptr_);
            }
            spMediaPlaybackDataSource.ptr_ = 0LL;
            ptr = spAlbumArt.ptr_;
            v14 = pszStringData;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
            v5 = Microsoft::WRL::Details::MakeAndInitialize<CBackStackMediaPlayDataSource,IMediaPlaybackDataSource,unsigned short const * &,unsigned short const *,IStream *>(
                   &spMediaPlaybackDataSource.ptr_,
                   (const wchar_t **)&v17,
                   (const wchar_t **)&v14,
                   &ptr);
            if ( v5 >= 0 )
            {
              v9 = spMediaPlaybackDataSource.ptr_;
              spMediaPlaybackDataSource.ptr_ = 0LL;
              *ppMediaPlaybackDataSource = v9;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAlbumArt);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    }
    else
    {
      return (unsigned int)-2147483637;
    }
  }
  return (unsigned int)v5;
}
