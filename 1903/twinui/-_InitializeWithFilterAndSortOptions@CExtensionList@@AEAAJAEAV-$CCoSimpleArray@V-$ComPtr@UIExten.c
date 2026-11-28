/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180428E24
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180426790 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803347C4 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180335CD4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1804240A8 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x1804243D0 (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x18042446C (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1804282DC (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall CExtensionList::_InitializeWithFilterAndSortOptions(
        CExtensionList *this,
        CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *rgAllItems,
        ICondition *pcFilter,
        SORTCOLUMN *rgSortColumns,
        unsigned int nSortColumns,
        unsigned int nMaxCount,
        IPropertyStore *pExcludedItems)
{
  IPropertyStore *v7; // r15
  unsigned __int64 v8; // rbx
  int ExtensionIdFromExtensionItem; // edi
  IObjectArray_vtbl *v13; // rax
  unsigned int v14; // esi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v16; // edx
  unsigned __int64 v17; // r9
  BUCKET **v18; // r8
  unsigned __int64 celem; // rcx
  IObjectArray *v20; // rbx
  wchar_t **v21; // rdx
  unsigned __int64 i; // rsi
  Microsoft::WRL::ComPtr<IExtensionListItem> *parray; // rax
  IObjectWithPropertyStore *ptr; // rbx
  int v25; // eax
  const _GUID *v26; // r8
  IQueryContinue *v27; // r9
  Microsoft::WRL::ComPtr<IExtensionListItem> *v28; // rax
  const CExtensionList::PWSTRCompare *v29; // rdx
  BUCKET **v30; // r8
  unsigned __int64 v31; // rdx
  Microsoft::WRL::ComPtr<IExtensionListItem> *v32; // r15
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v33; // rcx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rdx
  unsigned __int64 v38; // [rsp+20h] [rbp-60h]
  wchar_t *nCount; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithPropertyStore> spObjProp; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::String strExtensionId; // [rsp+40h] [rbp-40h] BYREF
  CExtensionList::ExtensionCompare extCompare; // [rsp+48h] [rbp-38h] BYREF
  CCoSimpleArray<unsigned short *,4294967294,CSimpleArrayStandardCompareHelper<unsigned short *> > rgExcludedItems; // [rsp+58h] [rbp-28h] BYREF

  v7 = pExcludedItems;
  v8 = 0LL;
  memset(&rgExcludedItems, 0, sizeof(rgExcludedItems));
  ExtensionIdFromExtensionItem = 0;
  if ( !pExcludedItems )
    goto LABEL_24;
  v13 = (IObjectArray_vtbl *)pExcludedItems->__vftable;
  LODWORD(nCount) = 0;
  ExtensionIdFromExtensionItem = v13->GetCount((IObjectArray *)pExcludedItems, (unsigned int *)&nCount);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_24;
  v14 = 0;
  while ( v14 < (unsigned int)nCount )
  {
    spObjProp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjProp);
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(IPropertyStore *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IObjectWithPropertyStore> *))v7->GetAt)(
                                     v7,
                                     v14,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &spObjProp);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      strExtensionId._hstring = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (IExtensionListItem *)spObjProp.ptr_,
                                       &strExtensionId);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&pExcludedItems);
        StringRawBuffer = WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
        v17 = -1LL;
        do
          ++v17;
        while ( StringRawBuffer[v17] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         &pExcludedItems,
                                         v16,
                                         StringRawBuffer,
                                         v17,
                                         v38,
                                         (wchar_t **)&pExcludedItems);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          celem = rgExcludedItems._celem;
          ExtensionIdFromExtensionItem = 0;
          v20 = (IObjectArray *)pExcludedItems;
          if ( rgExcludedItems._celem == rgExcludedItems._celemCapacity )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                             (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&rgExcludedItems,
                                             rgExcludedItems._celem + 1,
                                             v18);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              celem = rgExcludedItems._celem;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            rgExcludedItems._celem = celem + 1;
            v21 = &rgExcludedItems._parray[celem];
            if ( v21 )
              *v21 = (wchar_t *)v20;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v20 = 0LL;
          pExcludedItems = (IPropertyStore *)v20;
          v8 = 0LL;
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&pExcludedItems);
      }
      if ( strExtensionId._hstring )
        WindowsDeleteString(strExtensionId._hstring);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjProp);
    ++v14;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     &rgExcludedItems,
                                     (const CExtensionList::PWSTRCompare *)&pExcludedItems);
LABEL_24:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < rgAllItems->_celem; ++i )
  {
    parray = rgAllItems->_parray;
    spObjProp.ptr_ = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     &parray[i],
                                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithPropertyStore> >)&spObjProp);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      pExcludedItems = 0LL;
      ptr = spObjProp.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pExcludedItems);
      v25 = ptr->GetPropertyStore(ptr, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&pExcludedItems);
      v8 = 0LL;
      ExtensionIdFromExtensionItem = v25;
      if ( v25 >= 0 && (!pcFilter || (unsigned int)DoesPropertyStoreMatchCondition(pExcludedItems, pcFilter, v26, v27)) )
      {
        v28 = rgAllItems->_parray;
        strExtensionId._hstring = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v28[i].ptr_, &strExtensionId);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          nCount = (wchar_t *)WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      &rgExcludedItems,
                      v29,
                      &nCount,
                      (unsigned __int64 *)&extCompare) < 0 )
          {
            v31 = this->_rgItems._celem;
            ExtensionIdFromExtensionItem = 0;
            v32 = rgAllItems->_parray;
            if ( v31 != this->_rgItems._celemCapacity
              || (ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgItems,
                                                   v31 + 1,
                                                   v30),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v33 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_rgItems._parray[this->_rgItems._celem++];
              if ( v33 )
              {
                v33->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v32[i].ptr_;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v33);
              }
            }
          }
        }
        if ( strExtensionId._hstring )
          WindowsDeleteString(strExtensionId._hstring);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pExcludedItems);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjProp);
  }
  if ( rgExcludedItems._celem )
  {
    do
      CoTaskMemFree(rgExcludedItems._parray[v8++]);
    while ( v8 < rgExcludedItems._celem );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( nSortColumns )
    {
      extCompare._rgSortColumns = rgSortColumns;
      extCompare._nSortColumns = nSortColumns;
      ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                       &this->_rgItems,
                                       &extCompare);
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v34 = this->_rgItems._celem;
        if ( v34 <= nMaxCount )
          break;
        v35 = v34 - 1;
        if ( v35 >= this->_rgItems._celem )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rgItems._parray[v35]);
        v36 = this->_rgItems._celem;
        if ( v35 != v36 - 1 )
        {
          memmove_0(&this->_rgItems._parray[v35], &this->_rgItems._parray[v35 + 1], 8 * (v36 - v35) - 8);
          v36 = this->_rgItems._celem;
        }
        ExtensionIdFromExtensionItem = 0;
        this->_rgItems._celem = v36 - 1;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgExcludedItems);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
