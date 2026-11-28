/*
 * XREFs of ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802AAC20
 * Callers:
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802AA000 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802AA10C (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026A580 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?Initialize@CAppListHelper@@QEAAJXZ @ 0x1802A9F64 (-Initialize@CAppListHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CSimpleAppList::_InitializeElementInternal(
        CSimpleAppList *this,
        DirectUI::Element *peEmptyListMessage)
{
  Microsoft::WRL::ComPtr<IItemTileFactory> *ppv; // rdi
  int Instance; // edx
  CAppListHelper *pHelper; // rcx
  ULONG v6; // eax
  _SHChangeNotifyEntry fsne; // [rsp+30h] [rbp-18h] BYREF

  ppv = &this->_spItemTileFactory;
  this->_peEmptyListMessage = peEmptyListMessage;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spItemTileFactory);
  Instance = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
               (LPVOID *)&ppv->ptr_);
  if ( Instance >= 0 )
  {
    Instance = Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>(
                 ppv,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISimpleTileFactory> >)&this->_spSimpleTileFactory);
    if ( Instance >= 0 )
    {
      Instance = CAppListHelper::Initialize(this->_pHelper);
      if ( Instance >= 0 )
      {
        pHelper = this->_pHelper;
        fsne.pidl = pHelper->_spidlAppsFolder._obj;
        fsne.fRecursive = 0;
        v6 = SHChangeNotifyRegister(pHelper->_hwnd, 32771, 6, 0x40Cu, 1, &fsne);
        this->_ulChangeNotifyCookie = v6;
        Instance = -2147467259;
        if ( v6 )
          return 0;
      }
    }
  }
  return (unsigned int)Instance;
}
