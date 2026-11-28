/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027F8F8
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180280878 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180092768 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180092838 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1800F80A4 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017BAA4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5c0c725a0de0cd83bfb47952f083467f___ @ 0x180278D60 (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData______ea_180278D60.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x180279190 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18027A08C (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18027AA6C (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18027B664 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x18027DB30 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18027EAFC (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x18027F370 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027F7A8 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     McTemplateU0qt @ 0x180282398 (McTemplateU0qt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(CImmersiveOpenWithUI *this, __int64 a2)
{
  int v2; // esi
  CImmersiveOpenWithUI *v3; // rdi
  ASSOC_FILTER v4; // ebx
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  HRESULT v6; // eax
  HRESULT v7; // ebx
  bool v8; // zf
  char v9; // al
  IEnumAssocHandlers *ptr; // rbx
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
  CImmersiveOpenWithUI::ElementData *pElementData; // [rsp+48h] [rbp-71h] BYREF
  DirectUI::Element *pElement; // [rsp+50h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progId; // [rsp+58h] [rbp-61h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-49h] BYREF
  wil::details::IFunctor functor; // [rsp+80h] [rbp-39h] BYREF
  _QWORD *v27; // [rsp+88h] [rbp-31h]
  wil::DiagnosticsInfo diagnostics; // [rsp+90h] [rbp-29h] BYREF
  wil::details::FeatureFunctorHost v29; // [rsp+B0h] [rbp-9h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]
  CImmersiveOpenWithUI::_FillListByEnumHandlers::__l88::<lambda_5c0c725a0de0cd83bfb47952f083467f> plambda; // [rsp+120h] [rbp+67h] BYREF
  unsigned int cHandlers; // [rsp+128h] [rbp+6Fh] BYREF
  Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory category; // [rsp+130h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IEnumAssocHandlers> spEnumAssocHandlers; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = this;
  if ( !this->_fIsBrowserAssociation || (v4 = 0x2000, (this->_openwithflags & 1) != 0) )
    v4 = ASSOC_FILTER_NONE;
  cHandlers = 0;
  if ( !this->_fTargetPfnSpecified )
  {
    openwithflags = this->_openwithflags;
    spEnumAssocHandlers.ptr_ = 0LL;
    if ( (openwithflags & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumAssocHandlers);
      v6 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             v3->_spszTypeId._pszStringData,
             (unsigned int)v4,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &spEnumAssocHandlers);
    }
    else
    {
      if ( (openwithflags & 0x10) == 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumAssocHandlers);
        v7 = SHAssocEnumHandlers(v3->_spszTypeId._pszStringData, v4, &spEnumAssocHandlers.ptr_);
        if ( v7 < 0 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumAssocHandlers);
          goto LABEL_22;
        }
        if ( (int)GetCategoryForFileExtension(v3->_spszTypeId._pszStringData, &category) < 0
          || (v8 = !IsFeaturedApplicationDisabled(category), v9 = 0, v8) )
        {
          v9 = 1;
        }
        v3->m_displayFeaturedApps = v9;
LABEL_15:
        if ( v7 >= 0 )
        {
          spAssocHandler.ptr_ = 0LL;
          while ( 1 )
          {
            ptr = spEnumAssocHandlers.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssocHandler);
            if ( ptr->Next(ptr, 1u, &spAssocHandler.ptr_, 0LL) )
              break;
            if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(v3, &spAssocHandler, 0) >= 0 )
              ++cHandlers;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssocHandler);
        }
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnumAssocHandlers);
      v6 = SHAssocEnumHandlersForUrl(
             v3->m_url._pszStringData,
             v4,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&spEnumAssocHandlers.ptr_);
    }
    v7 = v6;
    goto LABEL_15;
  }
LABEL_22:
  if ( v3->m_defaultAppCount + v3->_cRecommendedAppCount + v3->m_msftFeaturedAppCount )
    goto LABEL_26;
  if ( !v3->_fEmptyExt )
  {
    if ( (v3->_openwithflags & 0x10) == 0 )
    {
      v3->_fNoRecommendedHandlers = 1;
      v3->_openwithlayout |= 0x40u;
    }
LABEL_26:
    if ( !v3->_fEmptyExt )
      goto LABEL_28;
  }
  if ( (v3->_openwithlayout & 0x20) == 0 )
    goto LABEL_30;
LABEL_28:
  if ( (v3->_openwithflags & 0x10) == 0 )
  {
    v3->_openwithlayout |= 0x80u;
LABEL_30:
    if ( (v3->_openwithflags & 0x10) == 0 )
      goto LABEL_42;
  }
  v3->_openwithlayout |= 0x400u;
  associationRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&associationRegistration);
  if ( SHCreateAssociationRegistration(
         &GUID_fc0be3a5_6be4_423c_b287_248934e379c7,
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
      if ( (v3->_openwithflags & 0x810) == 0x810 )
      {
        v25[0] = v3;
        v25[1] = &cHandlers;
        diagnostics.returnAddress = retaddr;
        diagnostics.name = 0LL;
        diagnostics.file = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
        diagnostics.line = 2770;
        functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71______ptr64_::_vftable_;
        v27 = v25;
        wil::details::FeatureFunctorHost::FeatureFunctorHost(&v29, 0x8C7A52u, &diagnostics);
        wil::details::RunFunctor(&functor, &v29);
        if ( v29.m_context.m_data )
          v29.m_context.m_data->latestSubscribedFailureSequenceId = v29.m_context.m_sequenceIdLast;
      }
      else
      {
        browserAssocHandler.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&browserAssocHandler);
        SHCreateAssocHandler(2LL, L"http", progId._pszStringData, &browserAssocHandler);
        if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(v3, &browserAssocHandler, 1) >= 0 )
          ++cHandlers;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&browserAssocHandler);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&progId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&associationRegistration);
LABEL_42:
  if ( SLOBYTE(v3->_openwithlayout) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler(v3) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile(v3, &pElement) < 0 )
      goto LABEL_57;
    v12 = (CImmersiveOpenWithUI::ElementData *)operator new(0x18uLL, &std::nothrow);
    if ( v12 )
    {
      CImmersiveOpenWithUI::ElementData::ElementData(v12, v3->_spCStoreAssocHandler.ptr_, 0LL, (AppCategories)16);
      v15 = v14;
      pElementData = v14;
    }
    else
    {
      v15 = 0LL;
      pElementData = 0LL;
    }
    if ( v15 )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  &v3->_htElementData,
                  v13,
                  (IApplicationView *const *)&pElement,
                  &pElementData) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(v3->_peRecommendedApps, pElement) >= 0 )
        {
          ++v3->_cRecommendedAppCount;
          ++cHandlers;
          goto LABEL_57;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          &v3->_htElementData,
          (IApplicationView *const *)&pElement);
      }
      v15 = pElementData;
    }
    DirectUI::Element::Destroy(pElement, 0);
    if ( v15 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v15);
  }
  v3->_openwithlayout &= 0xFFFFFF5F;
LABEL_57:
  if ( v3->_cOtherAppCount )
    DirectUI::Element::SortChildren(
      v3->_peOtherApps,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( v3->_cRecommendedAppCount )
    DirectUI::Element::SortChildren(
      v3->_peRecommendedApps,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( v3->m_appUrlAppsCount )
    DirectUI::Element::SortChildren(
      v3->m_appUrlApps,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (v3->_openwithlayout & 1) != 0 )
  {
    a2 = 1LL;
    plambda = 0;
    if ( v3->_htElementData._rgBuckets )
    {
      v16 = 0;
      do
      {
        if ( v16 >= v3->_htElementData._cBuckets )
          break;
        this = (CImmersiveOpenWithUI *)(3LL * v16);
        rgBuckets = v3->_htElementData._rgBuckets;
        if ( rgBuckets[v16]._state == OCCUPIED )
          a2 = (unsigned int)CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5c0c725a0de0cd83bfb47952f083467f___(
                               &plambda,
                               &rgBuckets[v16]._key,
                               &rgBuckets[v16]._value);
        ++v16;
      }
      while ( (_DWORD)a2 );
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(v2) = v3->_spszDefaultProgId._pszStringData != 0LL;
    McTemplateU0qt(
      (_MCGEN_TRACE_CONTEXT *)this,
      (const _EVENT_DESCRIPTOR *)a2,
      v3->m_defaultAppCount + v3->_cRecommendedAppCount + v3->m_msftFeaturedAppCount,
      v2);
  }
  return cHandlers;
}
