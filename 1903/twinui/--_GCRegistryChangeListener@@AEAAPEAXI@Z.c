/*
 * XREFs of ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180416828
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180035080 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     CloseHandle_0 @ 0x1800AEC29 (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     CloseThreadpoolWork_0 @ 0x1800B0A62 (CloseThreadpoolWork_0.c)
 *     DllRelease @ 0x180111898 (DllRelease.c)
 */

CRegistryChangeListener *__fastcall CRegistryChangeListener::`scalar deleting destructor'(
        CRegistryChangeListener *this)
{
  void *hEvent; // rcx
  HKEY__ *hKey; // rcx
  _TP_WORK *ptpCleanup; // rcx

  this->IOleCommandTarget::IUnknown::__vftable = (CRegistryChangeListener_vtbl *)CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  this->IRegistryChangeListener::IUnknown::__vftable = (IRegistryChangeListener_vtbl *)CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  hEvent = this->_hEvent;
  if ( hEvent )
    CloseHandle_0(hEvent);
  hKey = this->_hKey;
  if ( hKey )
    RegCloseKey(hKey);
  ptpCleanup = this->_ptpCleanup;
  if ( ptpCleanup )
    CloseThreadpoolWork_0(ptpCleanup);
  CoTaskMemFree_0(this->_pszSubkey);
  DllRelease();
  operator delete(this);
  return this;
}
