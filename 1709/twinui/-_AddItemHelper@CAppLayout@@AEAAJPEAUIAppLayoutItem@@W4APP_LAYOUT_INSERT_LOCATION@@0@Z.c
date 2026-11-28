/*
 * XREFs of ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x1800642FC
 * Callers:
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x1800643E8 (-_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationVie.c)
 *     ?AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z @ 0x1804A7890 (-AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x180022618 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByItem@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804A7528 (--$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 */

__int64 __fastcall CAppLayout::_AddItemHelper(
        CAppLayout *this,
        IAppLayoutItem *pLayoutItem,
        APP_LAYOUT_INSERT_LOCATION insertLoc,
        IAppLayoutItem *pItemInsertRelativeTo)
{
  int v7; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v8; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v12; // r8
  IAppLayoutItem_vtbl *v13; // rax
  unsigned __int64 v14; // r15
  __int64 v15; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rax
  const Microsoft::WRL::ComPtr<IAppLayoutItem> *v17; // r8
  unsigned __int64 v18; // [rsp+20h] [rbp-40h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> t; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rcNewItem; // [rsp+38h] [rbp-28h] BYREF
  Geometry::CRect rcItem; // [rsp+48h] [rbp-18h] BYREF

  v7 = -2147024809;
  if ( insertLoc )
  {
    if ( insertLoc == ALIL_RIGHT )
    {
LABEL_3:
      t.ptr_ = pLayoutItem;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&t);
      celem = this->_rgItems._celem;
      v7 = 0;
      if ( celem != this->_rgItems._celemCapacity
        || (v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                   &this->_rgItems,
                   celem + 1,
                   v8),
            v7 >= 0) )
      {
        v10 = &this->_rgItems._parray[this->_rgItems._celem++];
        if ( v10 )
        {
          v10->ptr_ = 0LL;
          if ( v10 != &t )
          {
            t.ptr_ = 0LL;
            v10->ptr_ = pLayoutItem;
          }
        }
      }
      goto LABEL_8;
    }
    if ( (unsigned int)(insertLoc - 2) <= 1 )
    {
      *(_QWORD *)&rcItem.left = 0LL;
      t.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&t, pItemInsertRelativeTo);
      v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByItem>(
             &this->_rgItems,
             (const AppLayoutHelpers::CAppLayoutItemFinderByItem *)&t,
             v17,
             (unsigned __int64 *)&rcNewItem,
             v18);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&t);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcItem);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v15 = *(_QWORD *)&rcNewItem.left;
      if ( insertLoc != ALIL_BEFORE )
        v15 = *(_QWORD *)&rcNewItem.left + 1LL;
    }
    else
    {
      if ( insertLoc != ALIL_SORTEDBYRECT )
        return (unsigned int)v7;
      v13 = pLayoutItem->__vftable;
      rcNewItem = 0LL;
      ((void (__fastcall *)(IAppLayoutItem *, _QWORD, Geometry::CRect *, IAppLayoutItem *))v13->GetRect)(
        pLayoutItem,
        0LL,
        &rcNewItem,
        pItemInsertRelativeTo);
      v14 = this->_rgItems._celem;
      v15 = 0LL;
      if ( !v14 )
        goto LABEL_3;
      while ( 1 )
      {
        parray = this->_rgItems._parray;
        rcItem = 0LL;
        parray[v15].ptr_->GetRect(parray[v15].ptr_, ALRT_LAYOUT, &rcItem);
        if ( rcNewItem.right <= rcItem.left )
          break;
        if ( ++v15 >= v14 )
          goto LABEL_3;
      }
    }
    t.ptr_ = pLayoutItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&t);
    v12 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)v15;
  }
  else
  {
    t.ptr_ = pLayoutItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&t);
    v12 = 0LL;
  }
  v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
         &this->_rgItems,
         &t,
         v12);
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&t);
  return (unsigned int)v7;
}
