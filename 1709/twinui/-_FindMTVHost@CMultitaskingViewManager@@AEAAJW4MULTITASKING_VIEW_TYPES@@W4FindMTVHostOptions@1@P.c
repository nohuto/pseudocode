/*
 * XREFs of ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x1800DC754
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x1800DC5D0 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC840 (-GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEA.c)
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC934 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z @ 0x1802E8C40 (-IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x1800DCDA0 (-s_GetMTVHostType@CMultitaskingViewManager@@CA-AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingView.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewManager::_FindMTVHost(
        CMultitaskingViewManager *this,
        MULTITASKING_VIEW_TYPES types,
        CMultitaskingViewManager::FindMTVHostOptions options,
        IMultitaskingViewHost **ppMTVHost,
        unsigned __int64 *piMTVHost)
{
  MULTITASKING_VIEW_TYPES v7; // ebx
  unsigned __int64 *v9; // rsi
  char v10; // di
  unsigned __int64 v11; // rbp
  __int64 v13; // r12
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v14; // rbx
  IMultitaskingViewHost *ptr; // rax

  v7 = types;
  if ( ppMTVHost )
    *ppMTVHost = 0LL;
  v9 = piMTVHost;
  if ( piMTVHost )
    *piMTVHost = -1LL;
  v10 = 0;
  v11 = 0LL;
  if ( this->_rgMTVHosts._celem )
  {
    v13 = 0LL;
    do
    {
      if ( v10 )
        break;
      if ( (CMultitaskingViewManager::s_GetMTVHostType(this->_rgMTVHosts._parray[v13].spMTVHost.ptr_) & v7) != 0 )
      {
        if ( options != Maximize
          || (this->_rgMTVHosts._parray[v13].spMTVHost.ptr_->IsViewVisible(
                this->_rgMTVHosts._parray[v13].spMTVHost.ptr_,
                (int *)&piMTVHost),
              (_DWORD)piMTVHost) )
        {
          v10 = 1;
          if ( ppMTVHost )
          {
            v14 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgMTVHosts._parray[v13];
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
            ptr = (IMultitaskingViewHost *)v14->ptr_;
            v7 = types;
            *ppMTVHost = ptr;
          }
          if ( v9 )
            *v9 = v11;
        }
      }
      ++v11;
      ++v13;
    }
    while ( v11 < this->_rgMTVHosts._celem );
  }
  return v10 == 0 ? 0x8002802B : 0;
}
