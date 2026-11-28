/*
 * XREFs of ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804A9A1C
 * Callers:
 *     ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804A8CF0 (-ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x180022618 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180066F7C (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18022CDA0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804A7590 (--$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 *     ?_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804A9698 (-_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z @ 0x1804A99B0 (-_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AA6D4 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS.c)
 */

__int64 __fastcall CAppLayout::_ReplaceView(
        CAppLayout *this,
        IAppLayoutItem *pOldView,
        IApplicationView *pNewView,
        APP_LAYOUT_ITEM_BEHAVIOR_FLAGS newViewFlags)
{
  int v7; // ebx
  HRESULT BufferItem; // edi
  unsigned int v9; // edx
  unsigned __int64 ptr_low; // rdi
  ICallingProcessInfo *v11; // r8
  CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *p_rgItems; // r15
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rax
  HRESULT v15; // eax
  unsigned int v16; // esi
  int Instance_View; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  int Instance_Buffer; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> iBuffer; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> spItem; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v23; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 iReplace; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect rcOld; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  if ( pOldView )
  {
    v23.ptr_ = 0LL;
    iBuffer.ptr_ = pOldView;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&iBuffer);
    BufferItem = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByView>(
                   &this->_rgItems,
                   (const AppLayoutHelpers::CAppLayoutItemFinderByView *)&iBuffer,
                   v11,
                   &iReplace);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iBuffer);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    if ( BufferItem < 0 )
    {
      v9 = 1056;
      goto LABEL_9;
    }
    ptr_low = iReplace;
LABEL_11:
    *(_QWORD *)&rcOld.left = 0LL;
    p_rgItems = &this->_rgItems;
    parray = this->_rgItems._parray;
    *(_QWORD *)&rcOld.right = 0LL;
    parray[ptr_low].ptr_->GetRect(parray[ptr_low].ptr_, ALRT_LAYOUT, &rcOld);
    v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
            &this->_rgItems,
            ptr_low);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x434u,
        "shell\\twinui\\applayout\\lib\\applayout.cpp",
        v15);
      return v16;
    }
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    if ( pNewView )
    {
      Instance_View = CAppLayoutItem::s_CreateInstance_View(
                        pNewView,
                        newViewFlags,
                        &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                        (void **)&spItem.ptr_);
      v7 = Instance_View;
      if ( Instance_View < 0 )
      {
        v18 = Instance_View;
        v19 = 1083;
        goto LABEL_20;
      }
    }
    else
    {
      Instance_Buffer = CAppLayoutItem::s_CreateInstance_Buffer(
                          &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                          (void **)&spItem.ptr_);
      v7 = Instance_Buffer;
      if ( Instance_Buffer < 0 )
      {
        v18 = Instance_Buffer;
        v19 = 1088;
        goto LABEL_20;
      }
    }
    spItem.ptr_->SetRect(spItem.ptr_, ALRT_LAYOUT, &rcOld);
    iBuffer.ptr_ = spItem.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&iBuffer);
    v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
           p_rgItems,
           &iBuffer,
           (Microsoft::WRL::ComPtr<IAppLayoutItem> *)ptr_low);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iBuffer);
    if ( v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_22;
    }
    v18 = v7;
    v19 = 1096;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v19, "shell\\twinui\\applayout\\lib\\applayout.cpp", v18);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    return (unsigned int)v7;
  }
  if ( pNewView )
  {
    CAppLayout::_RemoveView(this, pNewView);
    BufferItem = CAppLayout::_FindBufferItem(this, 0LL, (unsigned int *)&iBuffer);
    if ( BufferItem < 0 )
    {
      v9 = 1067;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\applayout\\lib\\applayout.cpp",
        BufferItem);
      return (unsigned int)BufferItem;
    }
    ptr_low = LODWORD(iBuffer.ptr_);
    goto LABEL_11;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(retaddr, 0x41Au, "shell\\twinui\\applayout\\lib\\applayout.cpp", -2147024809);
  return (unsigned int)v7;
}
