/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180071ACC
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180071C7C (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(
        CGITCallbackArray *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *rgspCallbacks)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> *celem; // r8
  unsigned __int64 v4; // rsi
  CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *p_rgspCallbacks; // rdi
  HRESULT v6; // ebx
  unsigned __int64 celemCapacity; // rcx
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  bool v11; // cc
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v14; // rbp
  unsigned __int64 v15; // r15
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v17; // rbp
  unsigned __int64 v18; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v19; // rdx
  IGITCookieObject *ptr; // rcx
  int v22; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  celem = (Microsoft::WRL::ComPtr<IGITCookieObject> *)rgspCallbacks->_celem;
  if ( !celem )
    return 0LL;
  v4 = 4294967294LL;
  p_rgspCallbacks = &this->_rgspCallbacks;
  v6 = -2147024774;
  if ( (unsigned __int64)celem <= 0xFFFFFFFE )
  {
    celemCapacity = this->_rgspCallbacks._celemCapacity;
    if ( (unsigned __int64)celem <= celemCapacity )
      goto LABEL_21;
    v8 = 2 * celemCapacity;
    if ( is_mul_ok(celemCapacity, 2uLL) )
    {
      v6 = 0;
    }
    else
    {
      v8 = -1LL;
      v6 = -2147024362;
    }
    if ( v6 >= 0 )
    {
      v9 = v8 - celemCapacity;
      v10 = celemCapacity + 4096;
      v11 = v9 <= 0x1000;
      v12 = rgspCallbacks->_celem;
      if ( v11 )
        v10 = v8;
      if ( (unsigned __int64)celem <= v10 )
        v12 = v10;
      if ( v12 <= 0xFFFFFFFE )
      {
        v4 = v10;
        if ( (unsigned __int64)celem > v10 )
          v4 = rgspCallbacks->_celem;
      }
      v13 = 8 * v4;
      if ( is_mul_ok(v4, 8uLL) )
      {
        v14 = (Microsoft::WRL::ComPtr<IGITCookieObject> *)CoTaskMemRealloc(p_rgspCallbacks->_parray, 8 * v4);
        if ( !v14 )
        {
          v6 = -2147024882;
          goto LABEL_32;
        }
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v15 = ppMalloc->GetSize(ppMalloc, v14);
          ppMalloc->Release(ppMalloc);
          if ( v15 > v13 )
            memset_0(&v14[v13 / 8], 0, v15 - v13);
        }
        v6 = 0;
        p_rgspCallbacks->_celemCapacity = v4;
        p_rgspCallbacks->_parray = v14;
      }
      else
      {
        v6 = -2147024362;
      }
      if ( v6 >= 0 )
      {
LABEL_21:
        parray = rgspCallbacks->_parray;
        v17 = &rgspCallbacks->_parray[rgspCallbacks->_celem];
        while ( parray != v17 )
        {
          v18 = p_rgspCallbacks->_celem;
          if ( v18 == p_rgspCallbacks->_celemCapacity )
          {
            v22 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                    p_rgspCallbacks,
                    v18 + 1,
                    celem);
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v22);
              return (unsigned int)v22;
            }
          }
          v19 = &p_rgspCallbacks->_parray[p_rgspCallbacks->_celem++];
          if ( v19 )
          {
            ptr = parray->ptr_;
            v19->ptr_ = parray->ptr_;
            if ( ptr )
              ptr->AddRef(ptr);
          }
          ++parray;
        }
        return 0LL;
      }
    }
  }
LABEL_32:
  wil::details::in1diag3::Return_Hr(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v6);
  return (unsigned int)v6;
}
