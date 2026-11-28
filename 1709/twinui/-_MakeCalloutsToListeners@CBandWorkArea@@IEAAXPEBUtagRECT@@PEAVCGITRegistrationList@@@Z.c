/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800599BC
 * Callers:
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180059EE0 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180059F60 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x18005A030 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x1802CC330 (-RefreshSyncListeners@CBandWorkArea@@UEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049560 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180049560.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18006B2D0 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18006D1D0 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800EEF7F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800EEF9D (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180161FB4 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(
        CBandWorkArea *this,
        const tagRECT *prc,
        CGITRegistrationList *pgrlListeners)
{
  _RTL_SRWLOCK *p_lock; // r12
  CBandWorkArea *v4; // r14
  Microsoft::WRL::FtmBase *v7; // rax
  Microsoft::WRL::FtmBase *v8; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v9; // r8
  Microsoft::WRL::Details::ModuleBase *v10; // rcx
  unsigned __int64 celem; // rdx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **); // rax
  int Interface; // eax
  int v14; // edi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  IObjectArray *v16; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // edi
  int v20; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v21; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r14
  Microsoft::WRL::ComPtr<IGITCookieObject> *v23; // r15
  Microsoft::WRL::FtmBase_vtbl *v24; // rdx
  IGITCookieObject **v25; // rdx
  IGITCookieObject *ptr; // rcx
  unsigned int (__fastcall *GetAt)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  signed int v28; // eax
  __int64 zbid; // rdx
  HRESULT (__fastcall *WorkAreaChanged)(IImmersiveLayoutChanges *, unsigned int, const tagRECT *); // rax
  Microsoft::WRL::ComPtr<IImmersiveLayoutChanges> spListener; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v32; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v33; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int cListeners; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+A8h] [rbp+58h] BYREF

  p_lock = &pgrlListeners->_lock;
  v4 = this;
  spListeners.ptr_ = 0LL;
  AcquireSRWLockShared_0(&pgrlListeners->_lock);
  spListeners.ptr_ = 0LL;
  v7 = (Microsoft::WRL::FtmBase *)operator new(0x58uLL, &std::nothrow);
  v32.buffer_ = v7;
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(v7);
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v8->__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    *(_DWORD *)(&v8[1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3) = 1;
    if ( v10 )
      v10->IncrementObjectCount(v10);
    v33.ptr_ = (CGITCallbackArray *)v8;
    v8->__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    *(_QWORD *)&v8[1].gap10 = 0LL;
    *(_QWORD *)&v8[1].gap18 = 0LL;
    v8[1].marshaller_.ptr_ = 0LL;
    v8[2].__vftable = 0LL;
    celem = pgrlListeners->_rgspCallbacks._celem;
    v32.buffer_ = 0LL;
    if ( !celem )
      goto LABEL_5;
    v20 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&v8[1].gap10,
            celem,
            v9);
    v14 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v20);
    }
    else
    {
      parray = pgrlListeners->_rgspCallbacks._parray;
      v23 = &parray[pgrlListeners->_rgspCallbacks._celem];
      while ( 1 )
      {
        if ( parray == v23 )
        {
          v14 = 0;
          goto LABEL_34;
        }
        v24 = *(Microsoft::WRL::FtmBase_vtbl **)&v8[1].gap18;
        if ( v24 == v8[2].__vftable )
        {
          v14 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&v8[1].gap10,
                  (unsigned __int64)&v24->QueryInterface + 1,
                  v21);
          if ( v14 < 0 )
            break;
        }
        v25 = (IGITCookieObject **)(*(_QWORD *)&v8[1].gap10 + 8 * (*(_QWORD *)&v8[1].gap18)++);
        if ( v25 )
        {
          ptr = parray->ptr_;
          *v25 = parray->ptr_;
          if ( ptr )
            ptr->AddRef(ptr);
        }
        ++parray;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v14);
LABEL_34:
      v4 = this;
    }
    if ( v14 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v33);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v32);
    }
    else
    {
LABEL_5:
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))v8->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      (void **)&spListeners.ptr_);
      else
        Interface = QueryInterface(
                      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      (void **)&spListeners.ptr_);
      v14 = Interface;
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *))v8->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8);
      else
        Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v32);
    v14 = -2147024882;
  }
  ReleaseSRWLockShared_0(p_lock);
  v16 = spListeners.ptr_;
  if ( v14 >= 0 )
  {
    GetCount = spListeners.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)spListeners.ptr_, &cListeners);
    }
    else
    {
      Count = GetCount(spListeners.ptr_, &cListeners);
      v16 = spListeners.ptr_;
    }
    if ( Count >= 0 )
    {
      for ( i = 0; i < cListeners; ++i )
      {
        spListener.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
        GetAt = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v16->GetAt;
        if ( GetAt == CGITCallbackArray::GetAt )
          v28 = CGITCallbackArray::GetAt(
                  (CGITCallbackArray *)v16,
                  i,
                  &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
                  (void **)&spListener.ptr_);
        else
          v28 = GetAt(
                  (CGITCallbackArray *)v16,
                  i,
                  &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
                  (void **)&spListener.ptr_);
        if ( v28 >= 0 )
        {
          zbid = (unsigned int)v4->_zbid;
          WorkAreaChanged = spListener.ptr_->WorkAreaChanged;
          if ( (char *)WorkAreaChanged == (char *)SttExperienceManager::WorkAreaChanged )
          {
            SttExperienceManager::WorkAreaChanged((SttExperienceManager *)spListener.ptr_, zbid, prc);
          }
          else if ( (char *)WorkAreaChanged == (char *)ModalWindowExperienceManager::WorkAreaChanged )
          {
            ModalWindowExperienceManager::WorkAreaChanged((ModalWindowExperienceManager *)spListener.ptr_, zbid, prc);
          }
          else
          {
            WorkAreaChanged(spListener.ptr_, zbid, prc);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
        v16 = spListeners.ptr_;
      }
    }
  }
  if ( v16 )
  {
    spListeners.ptr_ = 0LL;
    v16->Release(v16);
  }
}
