/*
 * XREFs of ?g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z @ 0x180176760
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801741D4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801756E8 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::g_IsValidForLibrary(LPCITEMIDLIST pidl, struct _ITEMIDLIST *a2)
{
  bool v3; // di
  IShellItem *ppsi; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  ppsi = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
  if ( SHCreateShellItem(0LL, 0LL, pidl, &ppsi) >= 0 )
    v3 = (unsigned int)IsLibrary(ppsi) == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
  return v3;
}
