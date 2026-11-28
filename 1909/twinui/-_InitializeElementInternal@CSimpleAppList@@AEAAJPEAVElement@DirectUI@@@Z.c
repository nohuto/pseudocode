/*
 * XREFs of ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802A9A70
 * Callers:
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802A8E50 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802A8F5C (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x180269380 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?Initialize@CAppListHelper@@QEAAJXZ @ 0x1802A8DB4 (-Initialize@CAppListHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CSimpleAppList::_InitializeElementInternal(CSimpleAppList *this, struct DirectUI::Element *a2)
{
  LPVOID *ppv; // rdi
  int Instance; // edx
  __int64 v5; // rcx
  ULONG v6; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  ppv = (LPVOID *)((char *)this + 232);
  *((_QWORD *)this + 26) = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Instance = CoCreateInstance(&CLSID_TileElementFactory, 0LL, 1u, &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32, ppv);
  if ( Instance >= 0 )
  {
    Instance = Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>(ppv, (__int64 *)this + 28);
    if ( Instance >= 0 )
    {
      Instance = CAppListHelper::Initialize(*((CAppListHelper **)this + 25));
      if ( Instance >= 0 )
      {
        v5 = *((_QWORD *)this + 25);
        pshcne.pidl = *(LPCITEMIDLIST *)(v5 + 24);
        pshcne.fRecursive = 0;
        v6 = SHChangeNotifyRegister(*(HWND *)(v5 + 16), 32771, 6, 0x40Cu, 1, &pshcne);
        *((_DWORD *)this + 54) = v6;
        Instance = -2147467259;
        if ( v6 )
          return 0;
      }
    }
  }
  return (unsigned int)Instance;
}
