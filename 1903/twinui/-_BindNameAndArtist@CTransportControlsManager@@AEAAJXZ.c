/*
 * XREFs of ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18040F71C
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18040D740 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804107E4 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1CPropVariant@@QEAA@XZ @ 0x18014B610 (--1CPropVariant@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180408724 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180408970 (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180410FB0 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindNameAndArtist(CTransportControlsManager *this)
{
  IMediaPlaybackDataSource *ptr; // rdi
  const wchar_t *bstrVal; // rsi
  const wchar_t *v3; // rbx
  int v5; // edi
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  CComPropVariant spArtist; // [rsp+30h] [rbp-50h] BYREF
  CComPropVariant spMediaType; // [rsp+48h] [rbp-38h] BYREF
  CComPropVariant spTitle; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+B0h] [rbp+30h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszMusicType; // [rsp+B8h] [rbp+38h] BYREF

  ptr = this->_spCurrentMediaPlaybackDataSource.ptr_;
  bstrVal = 0LL;
  v3 = 0LL;
  memset(&spTitle, 0, sizeof(spTitle));
  memset(&spArtist, 0, sizeof(spArtist));
  if ( !ptr )
  {
    v5 = -2147467261;
    goto LABEL_52;
  }
  spPropStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
  v5 = ptr->GetMediaObjectInfo(ptr, &spPropStore.ptr_);
  if ( v5 >= 0 )
  {
    v3 = pszStatus;
    if ( spPropStore.ptr_->GetValue(spPropStore.ptr_, &PKEY_Title, &spTitle) >= 0 )
    {
      if ( spTitle.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
            spTitle.puuid);
        }
        bstrVal = spTitle.bstrVal;
      }
      else
      {
        bstrVal = pszStatus;
      }
    }
    memset(&spMediaType, 0, sizeof(spMediaType));
    if ( spPropStore.ptr_->GetValue(spPropStore.ptr_, &PKEY_Media_ClassPrimaryID, &spMediaType) < 0
      || spMediaType.vt != 31 )
    {
      if ( spPropStore.ptr_->GetValue(spPropStore.ptr_, &PKEY_Media_SubTitle, &spArtist) >= 0 && spArtist.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
            spArtist.puuid);
        }
        v3 = spArtist.bstrVal;
      }
      goto LABEL_37;
    }
    spszMusicType._psz = 0LL;
    if ( spMediaType.decVal.Lo64
      && (CoTaskMemFree(0LL), StringFromCLSID(&ID_MS_MEDIA_SCHEMA_MUSIC, &spszMusicType._psz) >= 0)
      && CompareStringOrdinal(spMediaType.bstrVal, -1, spszMusicType._psz, -1, 1) == 2 )
    {
      if ( spPropStore.ptr_->GetValue(spPropStore.ptr_, &PKEY_Music_AlbumArtist, &spArtist) >= 0 && spArtist.vt == 31 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_35;
        }
        v7 = 26;
      }
      else
      {
        if ( spPropStore.ptr_->GetValue(spPropStore.ptr_, &PKEY_Music_Artist, &spArtist) < 0 || spArtist.vt != 31 )
          goto LABEL_36;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_35:
          v3 = spArtist.bstrVal;
LABEL_36:
          CoTaskMemFree(spszMusicType._psz);
LABEL_37:
          if ( bstrVal )
            v5 = CTransportControlsElement::SetStreamName(this->_pTCElement, bstrVal);
          if ( v5 >= 0 && v3 )
            v5 = CTransportControlsElement::SetArtistName(this->_pTCElement, v3);
          CPropVariant::~CPropVariant(&spMediaType);
          goto LABEL_43;
        }
        v7 = 27;
      }
    }
    else
    {
      if ( spPropStore.ptr_->GetValue(spPropStore.ptr_, &PKEY_Media_SubTitle, &spArtist) < 0 || spArtist.vt != 31 )
        goto LABEL_36;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_35;
      }
      v7 = 28;
    }
    WPP_SF_S(v6[2], v7, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, spArtist.puuid);
    goto LABEL_35;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
LABEL_52:
  CTransportControlsManager::_UseDefaultTitleIfNessesary(this, bstrVal, v3);
  if ( v5 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v5);
  }
  CPropVariant::~CPropVariant(&spArtist);
  CPropVariant::~CPropVariant(&spTitle);
  return (unsigned int)v5;
}
