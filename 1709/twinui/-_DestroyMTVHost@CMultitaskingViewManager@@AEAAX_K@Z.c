/*
 * XREFs of ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x1800DC6E0
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x1800DC5D0 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ @ 0x1802E8A80 (-Destroy@CMultitaskingViewManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB940 (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GMULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAAPEAXI@Z @ 0x1800DD514 (--_GMULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAAPEAXI@Z.c)
 */

void __fastcall CMultitaskingViewManager::_DestroyMTVHost(CMultitaskingViewManager *this, unsigned __int64 iMTVHost)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // edx
  unsigned __int64 celem; // r8

  v4 = iMTVHost;
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&this->_rgMTVHosts._parray[iMTVHost].spMTVData);
  if ( iMTVHost < this->_rgMTVHosts._celem )
  {
    CMultitaskingViewManager::MULTITASKING_HOST_DATA::`scalar deleting destructor'(&this->_rgMTVHosts._parray[v4], v5);
    celem = this->_rgMTVHosts._celem;
    if ( iMTVHost != celem - 1 )
      memmove(&this->_rgMTVHosts._parray[v4], &this->_rgMTVHosts._parray[v4 + 1], 16 * (celem - iMTVHost) - 16);
    --this->_rgMTVHosts._celem;
  }
}
