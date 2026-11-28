/*
 * XREFs of ?UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z @ 0x180433A58
 * Callers:
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804336F0 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x1804368F4 (-GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@.c)
 */

__int64 __fastcall AppResizeView::UpdateUIADropEffect(
        AppResizeView *this,
        IAppLayoutOperation *operation,
        ResizeAction action)
{
  IAppResizeAcc *ptr; // rcx
  HRESULT AppResizeDropEffect; // eax
  unsigned int v8; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > dropEffect; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *appNamesHashTable; // [rsp+50h] [rbp+10h] BYREF

  ptr = this->m_appResizeAcc.ptr_;
  if ( ptr )
  {
    ptr->GetHashTable(ptr, &appNamesHashTable);
    memset(&dropEffect, 0, sizeof(dropEffect));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&dropEffect);
    dropEffect._cchStringData = -1LL;
    dropEffect._cchStringDataCapacity = -1LL;
    AppResizeDropEffect = TabletModeDragPattern::GenerateAppResizeDropEffect(
                            operation,
                            action,
                            appNamesHashTable,
                            &dropEffect._pszStringData);
    v8 = AppResizeDropEffect;
    if ( AppResizeDropEffect < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x280u,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        AppResizeDropEffect);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&dropEffect);
      return v8;
    }
    this->m_appResizeAcc.ptr_->SetDropEffect(this->m_appResizeAcc.ptr_, dropEffect._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&dropEffect);
  }
  return 0LL;
}
