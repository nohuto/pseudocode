/*
 * XREFs of ??1CSimpleAppList@@UEAA@XZ @ 0x1802A9AB0
 * Callers:
 *     ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1802A9B40 (--_ECSimpleAppList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@CAppListHelper@@QEAAXXZ @ 0x1802A9EDC (-Destroy@CAppListHelper@@QEAAXXZ.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802AA434 (-Release@CAppListHelper@@QEAAKXZ.c)
 */

void __fastcall CSimpleAppList::~CSimpleAppList(CSimpleAppList *this)
{
  ULONG ulChangeNotifyCookie; // ecx
  CAppListHelper *pHelper; // rcx
  CAppListHelper *v4; // rcx

  this->__vftable = (CSimpleAppList_vtbl *)CSimpleAppList::`vftable';
  ulChangeNotifyCookie = this->_ulChangeNotifyCookie;
  if ( ulChangeNotifyCookie )
    SHChangeNotifyDeregister(ulChangeNotifyCookie);
  pHelper = this->_pHelper;
  if ( pHelper )
  {
    CAppListHelper::Destroy(pHelper);
    v4 = this->_pHelper;
    this->_pHelper = 0LL;
    if ( v4 )
      CAppListHelper::Release(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spItemTileFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSimpleTileFactory);
  DirectUI::ItemList::~ItemList(this);
}
