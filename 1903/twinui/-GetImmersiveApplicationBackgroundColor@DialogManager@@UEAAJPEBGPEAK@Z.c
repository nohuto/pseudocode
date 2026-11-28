/*
 * XREFs of ?GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z @ 0x1801F0B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18006E588 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

__int64 __fastcall DialogManager::GetImmersiveApplicationBackgroundColor(
        DialogManager *this,
        const wchar_t *appId,
        unsigned int *backgroundColor)
{
  int Instance; // eax
  int As; // ebx
  IStartMenuAppItems *ptr; // rbx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IStartMenuAppItems> spsmai; // [rsp+30h] [rbp-30h] BYREF
  _tagpropertykey v11; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  CPropertyStoreHelper pshColorProperties; // [rsp+88h] [rbp+28h] BYREF

  spsmai.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsmai);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
               (LPVOID *)&spsmai.ptr_);
  As = Instance;
  if ( Instance >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&pshColorProperties, 0LL);
    ptr = spsmai.ptr_;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&pshColorProperties);
    v8 = ptr->GetItem(
           ptr,
           SMAIF_DEFAULT,
           appId,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)&pshColorProperties._pStore);
    As = v8;
    if ( v8 >= 0 )
    {
      v11 = PKEY_Tile_Background;
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
             &pshColorProperties,
             &v11,
             backgroundColor);
      if ( As >= 0 )
        As = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x6Eu, "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp", v8);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper(&pshColorProperties);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x6Bu, "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp", Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsmai);
  return (unsigned int)As;
}
