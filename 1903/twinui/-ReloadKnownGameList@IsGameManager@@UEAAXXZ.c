/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800570A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18008072C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___ @ 0x180186CD0 (Windows--Internal--ComTaskPool--QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___.c)
 */

void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  HRESULT KGLFromGameDVRFolder; // eax
  Windows::Internal::TaskApartment v3; // ecx
  void *retaddr; // [rsp+38h] [rbp+18h]
  bool fUpdated; // [rsp+40h] [rbp+20h] BYREF
  unsigned int kglToGCSUpdatedRevision; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v7; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IsGameManager> spThis; // [rsp+58h] [rbp+38h] BYREF

  kglToGCSUpdatedRevision = 0;
  if ( !_InterlockedExchange(&this->_fReloadInProgress, 1) )
  {
    fUpdated = 0;
    if ( !this->_spKnownGameList.ptr_ )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(this, 0);
      if ( KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1C1u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          KGLFromGameDVRFolder);
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, this->_KGLRevision, &fUpdated);
    SHRegGetDWORD(
      (HKEY__ *)0xFFFFFFFF80000001LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      L"KGLToGCSUpdatedRevision",
      &kglToGCSUpdatedRevision);
    if ( fUpdated || kglToGCSUpdatedRevision != this->_KGLRevision )
    {
      spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
      v7.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
      Windows::Internal::ComTaskPool::QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___(
        v3,
        (IsGameManager::ReloadKnownGameList::__l11::<lambda_87746ef0d12a5f5c8394d7d74ca4c65a> *)&v7);
      if ( v7.ptr_ )
        v7.ptr_->Release(v7.ptr_);
      this->Release(this);
    }
    else
    {
      _InterlockedExchange(&this->_fReloadInProgress, 0);
    }
  }
}
