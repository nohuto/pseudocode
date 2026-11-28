/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800129F0 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180012A78 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1800BC6C8 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___ @ 0x18026ABB0 (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHa_ea_18026ABB0.c)
 *     wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_ @ 0x18026AD80 (wil--details--functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__-_--functor_wrapper.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18026B134 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18026C474 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026CDB8 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026DD2C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x180270698 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802716E0 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180271FC8 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027245C (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     McTemplateU0qt @ 0x180275618 (McTemplateU0qt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(CImmersiveOpenWithUI *this)
{
  int v2; // esi
  __int64 openwithflags; // rcx
  ASSOC_FILTER v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  bool v7; // zf
  bool v8; // al
  IEnumAssocHandlers *ptr; // rbx
  __int64 v10; // rdx
  IApplicationAssociationRegistrationInternal *v11; // rbx
  CImmersiveOpenWithUI::ElementData *v12; // rax
  int v13; // edx
  CImmersiveOpenWithUI::ElementData *v14; // rax
  CImmersiveOpenWithUI::ElementData *v15; // rbx
  unsigned int v16; // ebx
  CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rax
  Microsoft::WRL::ComPtr<IAssocHandler> spAssocHandler; // [rsp+30h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandler> browserAssocHandler; // [rsp+38h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> associationRegistration; // [rsp+40h] [rbp-79h] BYREF
  DirectUI::Element *pElement; // [rsp+48h] [rbp-71h] BYREF
  CImmersiveOpenWithUI::ElementData *pElementData; // [rsp+50h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progId; // [rsp+58h] [rbp-61h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-49h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+80h] [rbp-39h] BYREF
  CImmersiveOpenWithUI::_FillListByEnumHandlers::__l46::<lambda_4a52b3db69be5130a770936f7c7cae71> functor_; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::FeatureFunctorHost v28; // [rsp+B0h] [rbp-9h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]
  CImmersiveOpenWithUI::_FillListByEnumHandlers::__l88::<lambda_e6e6bb76a50d49881e76a0b932b902ca> plambda; // [rsp+120h] [rbp+67h] BYREF
  unsigned int cHandlers; // [rsp+128h] [rbp+6Fh] BYREF
  Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory category; // [rsp+130h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IEnumAssocHandlers> spEnumAssocHandlers; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = 0;
  openwithflags = (unsigned int)this->_openwithflags;
  if ( !this->_fIsBrowserAssociation || (v4 = 0x2000, (openwithflags & 1) != 0) )
    v4 = ASSOC_FILTER_NONE;
  cHandlers = 0;
  if ( !this->_fTargetPfnSpecified )
  {
    spEnumAssocHandlers.ptr_ = 0LL;
    if ( (openwithflags & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnumAssocHandlers);
      v5 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             this->_spszTypeId._pszStringData,
             (unsigned int)v4,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &spEnumAssocHandlers);
    }
    else
    {
      if ( (openwithflags & 0x10) == 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnumAssocHandlers);
        v6 = SHAssocEnumHandlers(this->_spszTypeId._pszStringData, v4, &spEnumAssocHandlers.ptr_);
        if ( v6 < 0 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnumAssocHandlers);
          openwithflags = (unsigned int)this->_openwithflags;
          goto LABEL_22;
        }
        if ( (int)GetCategoryForFileExtension(this->_spszTypeId._pszStringData, &category) < 0
          || (v7 = !IsFeaturedApplicationDisabled(category), v8 = 0, v7) )
        {
          v8 = 1;
        }
        this->m_displayFeaturedApps = v8;
LABEL_15:
        if ( v6 >= 0 )
        {
          spAssocHandler.ptr_ = 0LL;
          while ( 1 )
          {
            ptr = spEnumAssocHandlers.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssocHandler);
            if ( ptr->Next(ptr, 1u, &spAssocHandler.ptr_, 0LL) )
              break;
            if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(this, &spAssocHandler, 0) >= 0 )
              ++cHandlers;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssocHandler);
        }
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnumAssocHandlers);
      v5 = SHAssocEnumHandlersForUrl(
             this->m_url._pszStringData,
             v4,
             0,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&spEnumAssocHandlers.ptr_);
    }
    v6 = v5;
    goto LABEL_15;
  }
LABEL_22:
  v10 = (unsigned int)openwithflags;
  if ( this->m_defaultAppCount + this->_cRecommendedAppCount + this->m_msftFeaturedAppCount )
    goto LABEL_26;
  if ( !this->_fEmptyExt )
  {
    if ( (openwithflags & 0x10) == 0 )
    {
      this->_fNoRecommendedHandlers = 1;
      this->_openwithlayout |= 0x40u;
      v10 = (unsigned int)this->_openwithflags;
    }
LABEL_26:
    if ( !this->_fEmptyExt )
      goto LABEL_28;
  }
  if ( (this->_openwithlayout & 0x20) == 0 )
    goto LABEL_30;
LABEL_28:
  if ( (v10 & 0x10) == 0 )
  {
    this->_openwithlayout |= 0x80u;
    v10 = (unsigned int)this->_openwithflags;
LABEL_30:
    if ( (v10 & 0x10) == 0 )
      goto LABEL_42;
  }
  this->_openwithlayout |= 0x400u;
  associationRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&associationRegistration);
  if ( SHCreateAssociationRegistration(
         &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
         (void **)&associationRegistration.ptr_) >= 0 )
  {
    v11 = associationRegistration.ptr_;
    memset(&progId, 0, sizeof(progId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&progId);
    progId._cchStringData = -1LL;
    progId._cchStringDataCapacity = -1LL;
    if ( v11->QueryCurrentDefault(v11, L"http", AT_URLPROTOCOL, AL_EFFECTIVE, &progId._pszStringData) >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &progId,
           L"Undecided",
           0xFFFFFFFFFFFFFFFFuLL) != 2 )
    {
      if ( (this->_openwithflags & 0x810) == 0x810 )
      {
        v25[0] = this;
        v25[1] = &cHandlers;
        diagnostics.returnAddress = retaddr;
        diagnostics.file = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
        diagnostics.line = 2823;
        diagnostics.name = 0LL;
        wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____(
          (wil::details::IFunctor *)&functor_,
          (unsigned int *)v25);
        wil::details::FeatureFunctorHost::FeatureFunctorHost(&v28, 0x8C7A52u, &diagnostics);
        wil::details::RunFunctor((wil::details::IFunctor *)&functor_, &v28);
        if ( v28.m_context.m_data )
          v28.m_context.m_data->latestSubscribedFailureSequenceId = v28.m_context.m_sequenceIdLast;
      }
      else
      {
        browserAssocHandler.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&browserAssocHandler);
        SHCreateAssocHandler(64LL, L"http", progId._pszStringData, &browserAssocHandler);
        if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(this, &browserAssocHandler, 1) >= 0 )
          ++cHandlers;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&browserAssocHandler);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&progId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&associationRegistration);
LABEL_42:
  if ( SLOBYTE(this->_openwithlayout) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler(this) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile(this, &pElement) < 0 )
      goto LABEL_57;
    v12 = (CImmersiveOpenWithUI::ElementData *)operator new(0x18uLL, &std::nothrow);
    if ( v12 )
    {
      CImmersiveOpenWithUI::ElementData::ElementData(v12, this->_spCStoreAssocHandler.ptr_, 0LL, (AppCategories)16);
      v15 = v14;
    }
    else
    {
      v15 = 0LL;
    }
    pElementData = v15;
    if ( v15 )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  &this->_htElementData,
                  v13,
                  &pElement,
                  &pElementData) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(this->_peRecommendedApps, pElement) >= 0 )
        {
          ++this->_cRecommendedAppCount;
          ++cHandlers;
          goto LABEL_57;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          &this->_htElementData,
          &pElement);
      }
      v15 = pElementData;
    }
    DirectUI::Element::Destroy(pElement, 0);
    if ( v15 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v15);
  }
  this->_openwithlayout &= 0xFFFFFF5F;
LABEL_57:
  if ( this->_cOtherAppCount )
    DirectUI::Element::SortChildren(
      this->_peOtherApps,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( this->_cRecommendedAppCount )
    DirectUI::Element::SortChildren(
      this->_peRecommendedApps,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( this->m_appUrlAppsCount )
    DirectUI::Element::SortChildren(
      this->m_appUrlApps,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (this->_openwithlayout & 1) != 0 )
  {
    v10 = 1LL;
    plambda = 0;
    if ( this->_htElementData._rgBuckets )
    {
      v16 = 0;
      do
      {
        if ( v16 >= this->_htElementData._cBuckets )
          break;
        openwithflags = 3LL * v16;
        rgBuckets = this->_htElementData._rgBuckets;
        if ( rgBuckets[v16]._state == OCCUPIED )
          v10 = (unsigned int)CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___(
                                &plambda,
                                &rgBuckets[v16]._key,
                                &rgBuckets[v16]._value);
        ++v16;
      }
      while ( (_DWORD)v10 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    LOBYTE(v2) = this->_spszDefaultProgId._pszStringData != 0LL;
    McTemplateU0qt(
      (_MCGEN_TRACE_CONTEXT *)openwithflags,
      (const _EVENT_DESCRIPTOR *)v10,
      this->m_defaultAppCount + this->_cRecommendedAppCount + this->m_msftFeaturedAppCount,
      v2);
  }
  return cHandlers;
}
