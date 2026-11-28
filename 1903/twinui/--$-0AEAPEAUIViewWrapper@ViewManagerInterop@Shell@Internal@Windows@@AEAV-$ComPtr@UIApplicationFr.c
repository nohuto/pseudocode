/*
 * XREFs of ??$?0AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@?$_Ref_count_obj@UViewInfo@NotesManager@@@std@@QEAA@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802DBC10
 * Callers:
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802DD454 (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<NotesManager::ViewInfo>::_Ref_count_obj<NotesManager::ViewInfo>(
        std::_Ref_count_obj<NotesManager::ViewInfo> *this,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > **_V0,
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *_V1)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v5; // r10
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v6; // rcx

  this->__vftable = (std::_Ref_count_obj<NotesManager::ViewInfo>_vtbl *)std::_Ref_count_obj<NotesManager::ViewInfo>::`vftable';
  this->_Uses = 1;
  this->_Weaks = 1;
  v5 = *_V0;
  _InterlockedExchange((volatile __int32 *)&this->_Storage, 0);
  _InterlockedExchange((volatile __int32 *)&this->_Storage._Pad[4], 0);
  _InterlockedExchange((volatile __int32 *)&this->_Storage._Pad[8], 0);
  _InterlockedExchange((volatile __int32 *)&this->_Storage._Pad[12], 1);
  _InterlockedExchange((volatile __int32 *)&this->_Storage._Pad[16], 0);
  *(_WORD *)&this->_Storage._Pad[20] = 0;
  v6 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_Storage._Pad[24];
  v6->ptr_ = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
  *(Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)&this->_Storage._Pad[32] = (Microsoft::WRL::ComPtr<IApplicationFrameWrapper>)_V1->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_Storage._Pad[32]);
  *(_DWORD *)&this->_Storage._Pad[40] = 0;
  *(_DWORD *)&this->_Storage._Pad[44] = 0;
  *(_DWORD *)&this->_Storage._Pad[48] = 0;
  *(_DWORD *)&this->_Storage._Pad[52] = 0;
  *(_QWORD *)&this->_Storage._Pad[56] = 0LL;
}
