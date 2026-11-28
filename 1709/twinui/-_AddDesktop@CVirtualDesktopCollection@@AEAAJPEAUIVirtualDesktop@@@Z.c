/*
 * XREFs of ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x18002191C
 * Callers:
 *     ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180021790 (-AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x180446120 (-AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::_AddDesktop(CVirtualDesktopCollection *this, IVirtualDesktop *pDesktop)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v4; // r8
  int v5; // ebx
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v7; // rax
  IVirtualDesktopPersistence *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> v11; // [rsp+40h] [rbp+8h] BYREF

  v11.ptr_ = pDesktop;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v11);
  v5 = 0;
  celem = this->_rgDesktops._celem;
  if ( celem != this->_rgDesktops._celemCapacity
    || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_rgDesktops,
               celem + 1,
               v4),
        v5 >= 0) )
  {
    v7 = &this->_rgDesktops._parray[this->_rgDesktops._celem++];
    if ( v7 )
    {
      v7->ptr_ = 0LL;
      if ( v7 != &v11 )
      {
        v7->ptr_ = pDesktop;
        v11.ptr_ = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v11);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB3u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v5);
    return (unsigned int)v5;
  }
  else
  {
    ptr = this->_spPersistence.ptr_;
    if ( ptr )
      ptr->VirtualDesktopCollectionChanged(ptr, this);
    return 0LL;
  }
}
