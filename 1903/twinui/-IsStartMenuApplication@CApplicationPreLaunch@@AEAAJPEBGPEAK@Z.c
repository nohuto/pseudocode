/*
 * XREFs of ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x180064950
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180016074 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180016138 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInter.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004A140 (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180064D24 (--$GetActivationFactory@V-$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@Windo.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsStartMenuApplication(
        CApplicationPreLaunch *this,
        wchar_t *pszAppUserModelId,
        unsigned int *pfHasStartMenuEntry)
{
  CSRWLock *p_tileManagerLock; // r15
  int v6; // edi
  WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory *v7; // rbx
  Microsoft::WRL::Details::Dummy v8; // r8
  __int64 v9; // rax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *v10; // rbx
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v11; // rbx
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier *ptr; // rbx
  unsigned int v14; // edx
  HRESULT v15; // r8d
  bool *v16; // r9
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v17; // rbx
  ICallingProcessInfo *v18; // rbx
  unsigned int v19; // edx
  HRESULT v20; // r8d
  bool *v21; // r9
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *v22; // rax
  ICallingProcessInfo *v23; // rbx
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTile> tile; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo> packagedAppTileInfo; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> capabilities; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier> identifier; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> packagedIdentifierFactory; // [rsp+50h] [rbp-19h] BYREF
  wchar_t *strRef; // [rsp+58h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v30; // [rsp+60h] [rbp-9h] BYREF

  p_tileManagerLock = &this->_tileManagerLock;
  strRef = pszAppUserModelId;
  *pfHasStartMenuEntry = 0;
  AcquireSRWLockExclusive(&this->_tileManagerLock.m_SRWLock);
  if ( this->_tileManager.ptr_ )
    goto LABEL_2;
  identifier.ptr_ = 0LL;
  v30.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v30,
    RuntimeClass_WindowsInternal_Shell_UnifiedTile_UnifiedTileManager,
    0x35u,
    0x34u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
         v30.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics> >)&identifier);
  if ( v6 >= 0 )
  {
    ptr = identifier.ptr_;
    tile.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tile);
    v6 = ((__int64 (__fastcall *)(WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier *, __int64, __int64, Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTile> *))ptr->get_Kind)(
           ptr,
           1LL,
           1LL,
           &tile);
    if ( v6 >= 0 )
    {
      v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(
             (Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *)tile.ptr_,
             v14,
             v15,
             v16);
      if ( v6 >= 0 )
      {
        v17 = tile.ptr_;
        capabilities.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&capabilities);
        v6 = v17->get_LargeFormatVisualTileInfo(
               v17,
               (WindowsInternal::Shell::UnifiedTile::ILargeFormatVisualTileInfo **)&capabilities);
        if ( v6 >= 0 )
        {
          v18 = capabilities.ptr_;
          packagedAppTileInfo.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedAppTileInfo);
          v6 = ((__int64 (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo> *))v18->__vftable[2].Release)(
                 v18,
                 &packagedAppTileInfo);
          if ( v6 >= 0 )
          {
            v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(
                   (Windows::Foundation::IAsyncAction *)packagedAppTileInfo.ptr_,
                   v19,
                   v20,
                   v21);
            if ( v6 >= 0 )
            {
              v22 = this->_tileManager.ptr_;
              v23 = capabilities.ptr_;
              if ( v22 != (WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *)capabilities.ptr_ )
              {
                if ( capabilities.ptr_ )
                {
                  capabilities.ptr_->AddRef(capabilities.ptr_);
                  v22 = this->_tileManager.ptr_;
                }
                packagedIdentifierFactory.ptr_ = (WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory *)v22;
                this->_tileManager.ptr_ = (WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *)v23;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&packagedIdentifierFactory);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&capabilities);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedAppTileInfo);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&capabilities);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tile);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identifier);
  if ( v6 >= 0 )
  {
LABEL_2:
    packagedIdentifierFactory.ptr_ = 0LL;
    v30.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v30,
      RuntimeClass_WindowsInternal_Shell_UnifiedTile_PackagedUnifiedTileIdentifier,
      0x40u,
      0x3Fu);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
           v30.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> >)&packagedIdentifierFactory);
    if ( v6 >= 0 )
    {
      v7 = packagedIdentifierFactory.ptr_;
      identifier.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identifier);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const wchar_t *const *)&strRef, v8);
      v6 = v7->Create(v7, *(HSTRING__ **)(v9 + 24), &identifier.ptr_);
      if ( v6 >= 0 )
      {
        v10 = this->_tileManager.ptr_;
        tile.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tile);
        v6 = v10->FindTile(v10, identifier.ptr_, &tile.ptr_);
        if ( v6 >= 0 )
        {
          v11 = tile.ptr_;
          if ( tile.ptr_ )
          {
            packagedAppTileInfo.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedAppTileInfo);
            v6 = v11->get_PackagedAppTileInfo(v11, &packagedAppTileInfo.ptr_);
            if ( v6 >= 0 )
            {
              if ( packagedAppTileInfo.ptr_ )
              {
                v6 = packagedAppTileInfo.ptr_->get_Capabilities(
                       packagedAppTileInfo.ptr_,
                       (WindowsInternal::Shell::UnifiedTile::PackagedAppTileCapabilities *)&capabilities);
                if ( v6 >= 0 && ((__int64)capabilities.ptr_ & 1) != 0 )
                  *pfHasStartMenuEntry = 1;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedAppTileInfo);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tile);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identifier);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedIdentifierFactory);
  }
  ReleaseSRWLockExclusive(&p_tileManagerLock->m_SRWLock);
  return (unsigned int)v6;
}
