/*
 * XREFs of ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802AA49C
 * Callers:
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802AB650 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802A76C4 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802A9B7C (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AA980 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802AADB0 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802AAFB4 (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 */

char __fastcall CSimpleAppList::WndProc(CSimpleAppList *this, unsigned int uMsg, void *wParam, ITEMIDLIST *lParam)
{
  char v4; // di
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edx
  CLauncherSettings *v13; // rcx
  int v14; // eax
  _ITEMIDLIST_ABSOLUTE **v15; // r15
  wchar_t *v16; // rcx
  _DWORD *v17; // rax
  struct DirectUI::Element *Descendent; // rdx
  const _GUID *v19; // r8
  struct DirectUI::Element **v20; // rdx
  DirectUI::Element *Parent; // rbx
  unsigned __int16 v22; // ax
  HANDLE v23; // rbx
  const _ITEMIDLIST_ABSOLUTE *v24; // r9
  DirectUI::Value *pv; // rbx
  _DWORD *Children; // rax
  _DWORD *v27; // r12
  struct DirectUI::Element *v28; // r15
  unsigned int v29; // ebx
  unsigned int v30; // r13d
  _QWORD *v31; // rcx
  struct DirectUI::Element *v32; // rcx
  wchar_t *psz; // rbx
  const wchar_t *v34; // rax
  int v35; // eax
  bool v36; // dl
  DirectUI::Element *peEmptyListMessage; // rcx
  unsigned int v38; // edx
  CLauncherSettings *v39; // rcx
  int ScaleFactorForPart; // eax
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+30h] [rbp-30h] BYREF
  CValuePtr spvList; // [rsp+38h] [rbp-28h] BYREF
  _ITEMIDLIST_ABSOLUTE **ppidl; // [rsp+40h] [rbp-20h] BYREF
  IBaseTileElement *pTileElement; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Element *v46; // [rsp+50h] [rbp-10h]
  int lEvent; // [rsp+98h] [rbp+38h] BYREF

  v4 = 0;
  v8 = uMsg - 1034;
  if ( !v8 )
  {
    spvList._pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvList);
    if ( SHCreateItemWithParent(
           this->_pHelper->_spidlAppsFolder._obj,
           0LL,
           lParam,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&spvList._pv) >= 0
      && this->_spItemTileFactory.ptr_->CreateElementForItem(
           this->_spItemTileFactory.ptr_,
           (IShellItem *)spvList._pv,
           TILE_STYLE_FLYOUT,
           (DirectUI::Element **)&spszAppId) >= 0 )
    {
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v39, v38);
      DirectUI::Element::SetWidth((DirectUI::Element *)spszAppId._psz, 344 * ScaleFactorForPart / 100);
      if ( (int)DirectUI::Element::Add(
                  this,
                  (struct DirectUI::Element *)spszAppId._psz,
                  (int (*)(const void *, const void *))CSimpleAppList::_s_SortItemsProc) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)spszAppId._psz, 0);
    }
    ILFree(lParam);
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvList);
    return v4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    spszAppId._psz = 0LL;
    spvList._pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvList);
    if ( SHCreateItemWithParent(
           this->_pHelper->_spidlAppsFolder._obj,
           0LL,
           lParam,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&spvList._pv) >= 0 )
    {
      pv = spvList._pv;
      CoTaskMemFree(spszAppId._psz);
      (*(void (__fastcall **)(DirectUI::Value *, _tagpropertykey *, CMemString<CMemString_PolicyCoTaskMem> *))(*(_QWORD *)pv + 136LL))(
        pv,
        &PKEY_AppUserModel_ID,
        &spszAppId);
    }
    if ( spszAppId._psz && *spszAppId._psz )
    {
      ppidl = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &ppidl);
      v27 = Children;
      if ( Children )
      {
        v28 = 0LL;
        v29 = *Children & 0xFFFFFFF;
        v30 = 0;
        lEvent = v29;
        do
        {
          if ( v30 >= v29 )
            break;
          v31 = v27 + 2;
          if ( (*v27 & 0x10000000) != 0 )
            v31 = (_QWORD *)*v31;
          v32 = (struct DirectUI::Element *)v31[v30];
          v46 = v32;
          if ( v32 )
          {
            if ( v32->QueryInterface(v32, &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57, (void **)&pTileElement) >= 0 )
            {
              psz = spszAppId._psz;
              v34 = pTileElement->GetAppID(pTileElement);
              v35 = CompareStringOrdinal(psz, -1, v34, -1, 1);
              v29 = lEvent;
              if ( v35 != 2 )
                v28 = v46;
            }
          }
          ++v30;
        }
        while ( !v28 );
        if ( v28 )
        {
          if ( (int)DirectUI::Element::Remove(this, v28) >= 0 && v29 == 1 )
          {
            CSimpleAppList::_SetEmptyListMessage(this, v36);
            peEmptyListMessage = this->_peEmptyListMessage;
            if ( peEmptyListMessage )
              peEmptyListMessage->SetKeyFocus(peEmptyListMessage);
          }
        }
      }
      CValuePtr::Release((CValuePtr *)&ppidl);
    }
    ILFree(lParam);
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvList);
    v16 = spszAppId._psz;
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v23 = SHChangeNotification_Lock(wParam, (DWORD)lParam, &ppidl, &lEvent);
    if ( v23 )
    {
      CSimpleAppList::_OnChange(this, lEvent, *ppidl, v24);
      SHChangeNotification_Unlock(v23);
    }
    return 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    spvList._pv = 0LL;
    v17 = (_DWORD *)DirectUI::Element::GetChildren(this, &spvList);
    if ( !v17 || (*v17 & 0xFFFFFFF) == 0 )
      goto LABEL_60;
    v20 = (struct DirectUI::Element **)(v17 + 2);
    if ( (*v17 & 0x10000000) != 0 )
      v20 = (struct DirectUI::Element **)*v20;
    Descendent = *v20;
    if ( !Descendent )
    {
LABEL_60:
      if ( this->_peEmptyListMessage )
      {
        CSimpleAppList::_SetEmptyListMessage(this, (bool)Descendent);
        this->_peEmptyListMessage->SetKeyFocus(this->_peEmptyListMessage);
      }
      goto LABEL_25;
    }
    if ( (this->_flags & 1) != 0 )
    {
      Parent = DirectUI::Element::GetParent(this);
      if ( !Parent )
      {
LABEL_25:
        v4 = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockscreenApplications_LoadPopup_Stop, v19);
        CValuePtr::Release(&spvList);
        return v4;
      }
      v22 = StrToID(L"LockScreenRemoveApp");
      Descendent = DirectUI::Element::FindDescendent(Parent, v22);
    }
    if ( Descendent )
      Descendent->SetKeyFocus(Descendent);
    goto LABEL_25;
  }
  if ( v11 == 1 )
  {
    if ( CSimpleAppList::_CreatePackageElement(
           this,
           (const wchar_t *)wParam,
           (CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)lParam,
           (DirectUI::Element **)&ppidl) >= 0 )
    {
      v14 = CLauncherSettings::GetScaleFactorForPart(v13, v12);
      v15 = ppidl;
      DirectUI::Element::SetWidth((DirectUI::Element *)ppidl, 344 * v14 / 100);
      if ( (int)DirectUI::Element::Add(this, (struct DirectUI::Element *)v15) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)v15, 0);
    }
    if ( lParam )
      CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)lParam);
    v16 = (wchar_t *)wParam;
LABEL_12:
    CoTaskMemFree(v16);
  }
  return v4;
}
