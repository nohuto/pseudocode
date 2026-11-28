/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x180426170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E8EE8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x18042428C (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x180426FF4 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(
        CExtensionList *this,
        wistd::function<bool __cdecl(unsigned short const *)> *matchFunc,
        IExtensionList **extensionList)
{
  int v6; // eax
  int CanCastTo; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  CExtensionList *ptr; // rsi
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  const _GUID *v13; // rdx
  bool *v14; // r9
  const _GUID *v15; // rcx
  const _GUID *v16; // rcx
  __int64 v17; // r8
  bool *v18; // r9
  CExtensionList *v19; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<CExtensionList> extList; // [rsp+50h] [rbp+8h] BYREF

  *extensionList = 0LL;
  extList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&extList);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &extList.ptr_,
         &this->_rgItems,
         matchFunc);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 897;
LABEL_24:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp", v8);
    goto LABEL_25;
  }
  ptr = extList.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&extList.ptr_->_spParent);
  ptr->_spParent.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr->_spParent.ptr_ = (IExtensionListInternal *)this;
    this->AddRef(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (this = (CExtensionList *)((char *)this + 8), InlineIsEqualGUID(
                                                         v12,
                                                         &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      ptr->_spParent.ptr_ = (IExtensionListInternal *)this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>,
                    v13,
                    (void **)&ptr->_spParent.ptr_,
                    v14);
      if ( CanCastTo < 0 )
        goto LABEL_10;
    }
    ptr->_spParent.ptr_->AddRef(ptr->_spParent.ptr_);
  }
LABEL_10:
  if ( CanCastTo < 0 )
  {
    v9 = 898;
LABEL_23:
    v8 = CanCastTo;
    goto LABEL_24;
  }
  *extensionList = 0LL;
  if ( !InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v15, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      *extensionList = extList.ptr_;
    }
    else
    {
      if ( !InlineIsEqualGUID(v16, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray> *)(v17 + 8),
                      &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                      (void **)extensionList,
                      v18);
        if ( CanCastTo < 0 )
          goto LABEL_21;
        goto LABEL_19;
      }
      *extensionList = (IExtensionList *)v17;
    }
    CanCastTo = 0;
LABEL_19:
    (*extensionList)->AddRef(*extensionList);
    goto LABEL_21;
  }
  v19 = extList.ptr_;
  *extensionList = extList.ptr_;
  v19->AddRef(v19);
  CanCastTo = 0;
LABEL_21:
  if ( CanCastTo < 0 )
  {
    v9 = 899;
    goto LABEL_23;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&extList);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(matchFunc);
  return (unsigned int)CanCastTo;
}
