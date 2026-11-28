/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801706E0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016E0F8 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18016E640 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180170E4C (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::TryAddDownloadingHandler(CAutoPlayHandlerChooser *this)
{
  int v2; // esi
  int ObjectProperties; // ebx
  DirectUI::Element *v4; // r14
  wchar_t *v5; // rax
  wchar_t *v6; // r13
  wchar_t *v7; // r12
  DirectUI::Element *v8; // r15
  unsigned int v9; // r14d
  unsigned int pid; // r9d
  __int64 v11; // rdx
  int *Buffer; // rdx
  __int64 v13; // rdx
  const wchar_t *v14; // r8
  unsigned __int64 v15; // r9
  wchar_t **p_pszDCAPackageFamilyName; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int *v21; // rdx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // r14
  unsigned int ppElement; // edx
  wchar_t *clrDownloadingColor; // rcx
  wchar_t *pszHeader; // rax
  AutoPlayTile *v30; // rsi
  DirectUI::Element *v31; // rcx
  const _DEVPROPCOMPKEY *dwFlags; // [rsp+20h] [rbp-49h]
  wchar_t *pszDCAPackageFamilyName; // [rsp+50h] [rbp-19h] BYREF
  wchar_t *pszDCAItemDisplayName; // [rsp+58h] [rbp-11h] BYREF
  DirectUI::Element *pAutoPlayTile; // [rsp+60h] [rbp-9h] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+68h] [rbp-1h]
  DirectUI::Element *v38; // [rsp+70h] [rbp+7h]
  Microsoft::WRL::ComPtr<IAutoplayHandler> spRecommendedHandler; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int cPropertyCount; // [rsp+D8h] [rbp+6Fh]
  unsigned int v41; // [rsp+E0h] [rbp+77h]
  wchar_t *pszAutoPlayPackageFamilyName; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  ObjectProperties = 0;
  if ( !IsWindow(this->_hwndFrame) )
    return (unsigned int)ObjectProperties;
  v4 = (DirectUI::Element *)*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v38 = v4;
  if ( dword_1805D9DB4 > SLODWORD(v4->_pld) )
  {
    Init_thread_header(&dword_1805D9DB4);
    if ( dword_1805D9DB4 == -1 )
    {
      Keys[0].Key = DEVPKEY_DeviceSetup_DCA_State;
      Keys[1].Key = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      Keys[2].Key = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      Keys[3].Key = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      Keys[4].Key = DEVPKEY_DeviceContainer_DCA_Tile_Background;
      Keys[0].Store = DEVPROP_STORE_USER;
      Keys[0].LocaleName = 0LL;
      Keys[5].Key = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      Keys[1].Store = DEVPROP_STORE_SYSTEM;
      Keys[1].LocaleName = 0LL;
      Keys[2].Store = DEVPROP_STORE_SYSTEM;
      Keys[2].LocaleName = 0LL;
      Keys[3].Store = DEVPROP_STORE_USER;
      Keys[3].LocaleName = 0LL;
      Keys[4].Store = DEVPROP_STORE_USER;
      Keys[4].LocaleName = 0LL;
      Keys[5].Store = DEVPROP_STORE_USER;
      Keys[5].LocaleName = 0LL;
      Init_thread_footer(&dword_1805D9DB4);
    }
  }
  dwFlags = Keys;
  ObjectProperties = DevGetObjectProperties(2LL, this->_szContainerID, 4LL, 6LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  v5 = 0LL;
  pszAutoPlayPackageFamilyName = 0LL;
  v6 = 0LL;
  pszDCAPackageFamilyName = 0LL;
  v7 = 0LL;
  pszDCAItemDisplayName = 0LL;
  v8 = 0LL;
  pAutoPlayTile = 0LL;
  v41 = 0;
  LOBYTE(spRecommendedHandler.ptr_) = 0;
  if ( cPropertyCount != 6 )
  {
    ObjectProperties = -2147418113;
    goto LABEL_62;
  }
  v9 = 0;
  do
  {
    pid = pProperties[v9].CompKey.Key.pid;
    if ( pid == 12 )
    {
      v11 = *(_QWORD *)&pProperties[v9].CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceSetup_DCA_State.fmtid.Data1;
      if ( !v11 )
        v11 = *(_QWORD *)pProperties[v9].CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceSetup_DCA_State.fmtid.Data4;
      if ( !v11 )
      {
        Buffer = (int *)pProperties[v9].Buffer;
        if ( Buffer )
        {
          if ( pProperties[v9].Type == 7 )
          {
            v2 = *Buffer;
            goto LABEL_59;
          }
        }
      }
    }
    if ( pid == 100 )
    {
      v13 = *(_QWORD *)&pProperties[v9].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName.fmtid.Data1;
      if ( !v13 )
        v13 = *(_QWORD *)pProperties[v9].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_PackageFamilyName.fmtid.Data4;
      if ( !v13 )
      {
        v14 = (const wchar_t *)pProperties[v9].Buffer;
        if ( v14 )
        {
          if ( pProperties[v9].Type == 8210 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_pszDCAPackageFamilyName = &pszDCAPackageFamilyName;
LABEL_51:
            _AllocStringWorker<CTCoAllocPolicy>(
              (void *)(6LL * v9),
              0,
              v14,
              v15,
              (unsigned __int64)dwFlags,
              p_pszDCAPackageFamilyName);
            goto LABEL_59;
          }
        }
      }
    }
    if ( pid == 116 )
    {
      v17 = *(_QWORD *)&pProperties[v9].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.fmtid.Data1;
      if ( !v17 )
        v17 = *(_QWORD *)pProperties[v9].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.fmtid.Data4;
      if ( !v17 )
      {
        v14 = (const wchar_t *)pProperties[v9].Buffer;
        if ( v14 )
        {
          if ( pProperties[v9].Type == 18 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_pszDCAPackageFamilyName = &pszAutoPlayPackageFamilyName;
            goto LABEL_51;
          }
        }
      }
    }
    if ( pid == 107 )
    {
      v18 = *(_QWORD *)&pProperties[v9].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay.fmtid.Data1;
      if ( !v18 )
        v18 = *(_QWORD *)pProperties[v9].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_ItemNameDisplay.fmtid.Data4;
      if ( !v18 )
      {
        v14 = (const wchar_t *)pProperties[v9].Buffer;
        if ( v14 )
        {
          if ( pProperties[v9].Type == 18 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_pszDCAPackageFamilyName = &pszDCAItemDisplayName;
            goto LABEL_51;
          }
        }
      }
    }
    if ( pid == 105 )
    {
      v19 = *(_QWORD *)&pProperties[v9].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath.fmtid.Data1;
      if ( !v19 )
        v19 = *(_QWORD *)pProperties[v9].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath.fmtid.Data4;
      if ( !v19 )
      {
        v14 = (const wchar_t *)pProperties[v9].Buffer;
        if ( v14 )
        {
          if ( pProperties[v9].Type == 18 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_pszDCAPackageFamilyName = (wchar_t **)&pAutoPlayTile;
            goto LABEL_51;
          }
        }
      }
    }
    if ( pid == 106 )
    {
      v20 = *(_QWORD *)&pProperties[v9].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background.fmtid.Data1;
      if ( !v20 )
        v20 = *(_QWORD *)pProperties[v9].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_Tile_Background.fmtid.Data4;
      if ( !v20 )
      {
        v21 = (unsigned int *)pProperties[v9].Buffer;
        if ( v21 )
        {
          if ( pProperties[v9].Type == 7 )
          {
            v41 = *v21;
            LOBYTE(spRecommendedHandler.ptr_) = 1;
          }
        }
      }
    }
LABEL_59:
    ++v9;
  }
  while ( v9 < cPropertyCount );
  v6 = pszDCAPackageFamilyName;
  v7 = pszDCAItemDisplayName;
  v8 = pAutoPlayTile;
  v5 = pszAutoPlayPackageFamilyName;
  v4 = v38;
LABEL_62:
  if ( ObjectProperties >= 0 && !StrCmpIW(v6, v5) )
  {
    switch ( v2 )
    {
      case 0:
      case 6:
        if ( dword_1805D9DB8 > SLODWORD(v4->_pld) )
        {
          Init_thread_header(&dword_1805D9DB8);
          if ( dword_1805D9DB8 == -1 )
          {
            DownloadingKeys_0[0].LocaleName = 0LL;
            DownloadingKeys_0[0].Key = DEVPKEY_DeviceSetup_DCA_State;
            DownloadingKeys_0[0].Store = DEVPROP_STORE_USER;
            Init_thread_footer(&dword_1805D9DB8);
          }
        }
        ObjectProperties = DevCreateObjectQuery(
                             2LL,
                             1LL,
                             1LL,
                             DownloadingKeys_0,
                             0,
                             0LL,
                             CAutoPlayHandlerChooser::DownloadStateChange,
                             this,
                             &this->_hDownloadingStateQuery);
        break;
      case 1:
        if ( !this->_fDownloadingHandlerShown )
        {
          v22 = StrToID(g_rgGroupTitleElements[0]);
          Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v22);
          v38 = Descendent;
          v24 = StrToID(g_rgGroupItemElements[0]);
          v25 = DirectUI::Element::FindDescendent(this->_peRoot, v24);
          v26 = v25;
          if ( Descendent )
          {
            if ( v25 )
            {
              pAutoPlayTile = 0LL;
              if ( LOBYTE(spRecommendedHandler.ptr_) )
                ppElement = v41;
              else
                ppElement = ColorFromEnumI(20011LL);
              clrDownloadingColor = (wchar_t *)v8;
              if ( !v8 )
                clrDownloadingColor = this->_pszBannerIcon;
              pszHeader = v7;
              if ( !v7 )
                pszHeader = this->_pszHeader;
              ObjectProperties = AutoPlayTile::CreateAndInitInProgress(
                                   (DirectUI::Element *)clrDownloadingColor,
                                   this,
                                   v26,
                                   this->_pszDeviceID,
                                   this->_pszRecommendedApp,
                                   pszHeader,
                                   clrDownloadingColor,
                                   ppElement,
                                   &pAutoPlayTile);
              if ( ObjectProperties >= 0 )
              {
                v30 = (AutoPlayTile *)pAutoPlayTile;
                ObjectProperties = DirectUI::Element::Add(v26, pAutoPlayTile);
                if ( ObjectProperties < 0
                  || (v31 = v38,
                      this->_pDownloadingTile = v30,
                      ObjectProperties = DirectUI::Element::SetLayoutPos(v31, 1),
                      ObjectProperties < 0)
                  || (ObjectProperties = DirectUI::Element::SetLayoutPos(v26, 1), ObjectProperties < 0) )
                {
                  if ( v30 )
                  {
                    DirectUI::Element::Destroy(v30, 1);
                    this->_pDownloadingTile = 0LL;
                  }
                }
                else
                {
                  this->_fDownloadingHandlerShown = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
                  this->ShowOtherChoicesHeader(this);
                }
              }
            }
          }
        }
        break;
      case 4:
        spRecommendedHandler.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRecommendedHandler);
        ObjectProperties = CoCreateInstance(
                             &CLSID_AutoplayHandler,
                             0LL,
                             3u,
                             &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                             (LPVOID *)&spRecommendedHandler.ptr_);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = spRecommendedHandler.ptr_->Initialize(spRecommendedHandler.ptr_, this->_pszRecommendedApp);
          if ( ObjectProperties >= 0 )
          {
            ObjectProperties = spRecommendedHandler.ptr_->SetDevicePath(spRecommendedHandler.ptr_, this->_pszDeviceID);
            if ( ObjectProperties >= 0 )
              ObjectProperties = CAutoPlayHandlerChooser::AddRecommendedHandler(this, spRecommendedHandler.ptr_);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRecommendedHandler);
        break;
    }
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(pszAutoPlayPackageFamilyName);
  CoTaskMemFree(v7);
  CoTaskMemFree(v8);
  DevFreeObjectProperties(cPropertyCount, pProperties);
  return (unsigned int)ObjectProperties;
}
