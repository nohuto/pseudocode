/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180040D10
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180035C40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180043560 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(
        CGITCallbackArray *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *rgspCallbacks)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *celem; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *p_rgspCallbacks; // rbx
  HRESULT v5; // ebp
  unsigned __int64 celemCapacity; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // r14
  unsigned __int64 v11; // rbp
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v13; // rbp
  unsigned __int64 v14; // rdx
  _QWORD *p_ptr; // rdx
  IGITCookieObject *ptr; // rcx
  int v18; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  celem = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)rgspCallbacks->_celem;
  if ( !celem )
    return 0LL;
  p_rgspCallbacks = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_rgspCallbacks;
  v5 = -2147024774;
  if ( (unsigned __int64)celem > 0xFFFFFFFE )
    goto LABEL_31;
  celemCapacity = this->_rgspCallbacks._celemCapacity;
  if ( (unsigned __int64)celem <= celemCapacity )
    goto LABEL_19;
  v7 = 2 * celemCapacity;
  if ( !is_mul_ok(celemCapacity, 2uLL) )
  {
    v5 = -2147024362;
    goto LABEL_31;
  }
  if ( celemCapacity > 0x1000 )
    v7 = celemCapacity + 4096;
  if ( (unsigned __int64)celem <= v7 )
    v8 = v7;
  else
    v8 = rgspCallbacks->_celem;
  if ( v8 > 0xFFFFFFFE )
  {
    v7 = 4294967294LL;
  }
  else if ( (unsigned __int64)celem > v7 )
  {
    v7 = rgspCallbacks->_celem;
  }
  v9 = 8 * v7;
  if ( is_mul_ok(v7, 8uLL) )
  {
    v10 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)CoTaskMemRealloc(p_rgspCallbacks->_parray, 8 * v7);
    if ( !v10 )
    {
      v5 = -2147024882;
      goto LABEL_31;
    }
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v11 = ppMalloc->GetSize(ppMalloc, v10);
      ppMalloc->Release(ppMalloc);
      if ( v11 > v9 )
        memset_0(&v10[v9 / 8], 0, v11 - v9);
    }
    v5 = 0;
    p_rgspCallbacks->_celemCapacity = v7;
    p_rgspCallbacks->_parray = v10;
  }
  else
  {
    v5 = -2147024362;
  }
  if ( v5 < 0 )
  {
LABEL_31:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v5);
    return (unsigned int)v5;
  }
LABEL_19:
  parray = rgspCallbacks->_parray;
  v13 = &rgspCallbacks->_parray[rgspCallbacks->_celem];
  if ( rgspCallbacks->_parray == v13 )
    return 0LL;
  while ( 1 )
  {
    v14 = p_rgspCallbacks->_celem;
    if ( v14 == p_rgspCallbacks->_celemCapacity )
    {
      v18 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
              p_rgspCallbacks,
              v14 + 1,
              celem);
      if ( v18 < 0 )
        break;
    }
    p_ptr = &p_rgspCallbacks->_parray[p_rgspCallbacks->_celem++].ptr_;
    if ( p_ptr )
    {
      ptr = parray->ptr_;
      *p_ptr = parray->ptr_;
      if ( ptr )
        ptr->AddRef(ptr);
    }
    if ( ++parray == v13 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v18);
  return (unsigned int)v18;
}
