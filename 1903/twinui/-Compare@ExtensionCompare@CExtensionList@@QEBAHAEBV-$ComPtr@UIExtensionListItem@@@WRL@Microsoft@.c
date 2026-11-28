/*
 * XREFs of ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180425574
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1804247AC (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x180424B90 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1CPropVariant@@QEAA@XZ @ 0x18014B610 (--1CPropVariant@@QEAA@XZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803347C4 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 */

__int64 __fastcall CExtensionList::ExtensionCompare::Compare(
        CExtensionList::ExtensionCompare *this,
        Microsoft::WRL::ComPtr<IExtensionListItem> *spItem1,
        Microsoft::WRL::ComPtr<IExtensionListItem> *spItem2)
{
  unsigned int v4; // esi
  IObjectWithPropertyStore *ptr; // rbx
  IObjectWithPropertyStore *v7; // rbx
  __int64 v8; // rdi
  int v9; // ebx
  Microsoft::WRL::ComPtr<IPropertyStore> spProp1; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithPropertyStore> spObjProp2; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithPropertyStore> spObjProp1; // [rsp+30h] [rbp-40h] BYREF
  CComPropVariant propVar2; // [rsp+38h] [rbp-38h] BYREF
  CComPropVariant propVar1; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spProp2; // [rsp+A8h] [rbp+38h] BYREF

  v4 = 0;
  spObjProp1.ptr_ = 0LL;
  spObjProp2.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
              spItem1,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithPropertyStore> >)&spObjProp1) >= 0
    && (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
              spItem2,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithPropertyStore> >)&spObjProp2) >= 0 )
  {
    spProp1.ptr_ = 0LL;
    spProp2.ptr_ = 0LL;
    ptr = spObjProp1.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProp1);
    if ( ptr->GetPropertyStore(ptr, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&spProp1.ptr_) >= 0 )
    {
      v7 = spObjProp2.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProp2);
      if ( v7->GetPropertyStore(v7, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&spProp2.ptr_) >= 0 )
      {
        v8 = 0LL;
        do
        {
          if ( (unsigned int)v8 >= this->_nSortColumns )
            break;
          memset(&propVar1, 0, sizeof(propVar1));
          memset(&propVar2, 0, sizeof(propVar2));
          if ( spProp1.ptr_->GetValue(spProp1.ptr_, (const _tagpropertykey *)&this->_rgSortColumns[v8], &propVar1) >= 0
            && spProp2.ptr_->GetValue(spProp2.ptr_, (const _tagpropertykey *)&this->_rgSortColumns[v8], &propVar2) >= 0 )
          {
            v9 = 1;
            if ( this->_rgSortColumns[v8].direction != 1 )
              v9 = -1;
            v4 = v9 * PropVariantCompareEx(&propVar1, &propVar2, PVCU_DEFAULT, 0);
          }
          CPropVariant::~CPropVariant(&propVar2);
          CPropVariant::~CPropVariant(&propVar1);
          v8 = (unsigned int)(v8 + 1);
        }
        while ( !v4 );
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProp2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProp1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjProp2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjProp1);
  return v4;
}
