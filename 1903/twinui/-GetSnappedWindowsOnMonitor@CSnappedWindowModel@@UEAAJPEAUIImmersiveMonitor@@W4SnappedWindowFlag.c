/*
 * XREFs of ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x18009D880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSnappedWindowModel::GetSnappedWindowsOnMonitor(
        CSnappedWindowModel *this,
        IImmersiveMonitor *pMonitor,
        SnappedWindowFlags flags,
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *prgSnappedWindows)
{
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // r14
  Microsoft::WRL::ComPtr<ISnappedWindow> *v8; // r12
  ISnappedWindow *ptr; // rbx
  bool v11; // al
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *v12; // rax
  HRESULT v13; // edi
  unsigned __int64 v14; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v16; // rcx
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<ISnappedWindow> spWindow; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v19; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  int fEqual; // [rsp+60h] [rbp+8h] BYREF

  parray = this->_rgSnappedWindows._parray;
  v8 = &parray[this->_rgSnappedWindows._celem];
  if ( parray == v8 )
    return 0LL;
  while ( 1 )
  {
    spWindow.ptr_ = parray->ptr_;
    ptr = spWindow.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spWindow);
    v11 = ((ptr->GetSnapRegion(ptr) - 1) & 0xFFFFFFF9) == 0;
    if ( (flags & 1) == 0 && ((flags & 2) == 0 || v11) && ((flags & 4) == 0 || !v11) )
      goto LABEL_14;
    v12 = ptr->GetMonitor(ptr, (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v19);
    v13 = v12->ptr_->IsEqual(v12->ptr_, pMonitor, &fEqual);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    if ( v13 < 0 )
      break;
    if ( fEqual )
    {
      celem = prgSnappedWindows->_celem;
      if ( celem == prgSnappedWindows->_celemCapacity )
      {
        v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                prgSnappedWindows,
                celem + 1,
                v14);
        if ( v13 < 0 )
        {
          v17 = 81;
          goto LABEL_18;
        }
      }
      v16 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&prgSnappedWindows->_parray[prgSnappedWindows->_celem++];
      if ( v16 )
      {
        v16->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v16);
      }
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindow);
    if ( ++parray == v8 )
      return 0LL;
  }
  v17 = 78;
LABEL_18:
  wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindow);
  return (unsigned int)v13;
}
