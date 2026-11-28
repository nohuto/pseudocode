/*
 * XREFs of ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800CE7D0
 * Callers:
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800CEC58 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1802FA238 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049560 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180049560.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800EEF7F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800EEF9D (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXXZ @ 0x180161704 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXX.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ @ 0x180161794 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180161FB4 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall ObservableObjectArray::_FireNotification(
        ObservableObjectArray *this,
        void (__fastcall *pMethod)(IObservableObjectArrayChanged *this, IObservableObjectArray *, IObservableItem *),
        ObservableArrayOperation operation,
        IObservableItem *pItem)
{
  IObservableItem *v5; // r15
  ObservableArrayOperation v6; // r12d
  void (__fastcall *v7)(IObservableObjectArrayChanged *, IObservableObjectArray *, IObservableItem *); // r14
  Microsoft::WRL::FtmBase *v8; // rax
  Microsoft::WRL::FtmBase *v9; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // r8
  Microsoft::WRL::Details::ModuleBase *v11; // rcx
  unsigned __int64 celem; // rdx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **); // rax
  int Interface; // eax
  int v15; // edi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  Microsoft::WRL::FtmBase *v17; // rax
  Microsoft::WRL::FtmBase *v18; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v19; // r8
  Microsoft::WRL::Details::ModuleBase *v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 (__fastcall *v22)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **); // rax
  int v23; // eax
  __int64 (__fastcall *v24)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  IObjectArray *v25; // rbx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT Count; // eax
  unsigned int m_index; // eax
  const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *m_adapter; // rcx
  IObservableObjectArrayChangedBeginEnd *v30; // rbx
  unsigned int v31; // edi
  IObjectArray *v32; // rcx
  IObjectArray *v33; // rbx
  __int64 (__fastcall *v34)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT v35; // eax
  unsigned int v36; // eax
  const ObjectArrayAdapter<IObservableObjectArrayChanged> *v37; // rcx
  IObservableObjectArrayChanged *v38; // rbx
  unsigned int v39; // edi
  IObjectArray *v40; // rcx
  IObjectArray *v41; // rbx
  __int64 (__fastcall *v42)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT v43; // eax
  unsigned int v44; // eax
  const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *v45; // rcx
  IObservableObjectArrayChangedBeginEnd *v46; // rbx
  unsigned int v47; // edi
  IObjectArray *v48; // rcx
  IObjectArray *v49; // rcx
  IObjectArray *v50; // rcx
  int v52; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v53; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r15
  Microsoft::WRL::ComPtr<IGITCookieObject> *v55; // r12
  Microsoft::WRL::FtmBase_vtbl *v56; // rdx
  IGITCookieObject **v57; // rdx
  IGITCookieObject *ptr; // rcx
  int v59; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v60; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *v61; // r15
  Microsoft::WRL::ComPtr<IGITCookieObject> *v62; // r12
  Microsoft::WRL::FtmBase_vtbl *v63; // rdx
  IGITCookieObject **v64; // rdx
  IGITCookieObject *v65; // rcx
  IObjectArray *v66; // rbx
  HRESULT v67; // eax
  IObjectArray *v68; // rbx
  HRESULT v69; // eax
  IObjectArray *v70; // rbx
  HRESULT v71; // eax
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+30h] [rbp-A9h] BYREF
  ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator v73; // [rsp+38h] [rbp-A1h] BYREF
  ObjectArrayAdapter<IObservableObjectArrayChanged>::Iterator v74; // [rsp+50h] [rbp-89h] BYREF
  ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator v75; // [rsp+68h] [rbp-71h] BYREF
  IObjectArray *v76; // [rsp+80h] [rbp-59h] BYREF
  unsigned int pcObjects; // [rsp+88h] [rbp-51h] BYREF
  IObjectArray *v78; // [rsp+90h] [rbp-49h] BYREF
  unsigned int v79; // [rsp+98h] [rbp-41h] BYREF
  IObjectArray *v80; // [rsp+A0h] [rbp-39h] BYREF
  unsigned int v81; // [rsp+A8h] [rbp-31h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v82; // [rsp+B0h] [rbp-29h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v83; // [rsp+B8h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v84; // [rsp+C0h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v85; // [rsp+C8h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IObservableObjectArrayChangedBeginEnd> listener; // [rsp+D0h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v87; // [rsp+D8h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v88; // [rsp+E0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+138h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IObjectArray> spBeginEndListeners; // [rsp+140h] [rbp+67h] BYREF
  void (__fastcall *v91)(IObservableObjectArrayChanged *, IObservableObjectArray *, IObservableItem *); // [rsp+148h] [rbp+6Fh]
  ObservableArrayOperation v92; // [rsp+150h] [rbp+77h]
  IObservableItem *v93; // [rsp+158h] [rbp+7Fh]

  v93 = pItem;
  v92 = operation;
  v91 = pMethod;
  spBeginEndListeners.ptr_ = 0LL;
  v5 = pItem;
  v6 = operation;
  v7 = pMethod;
  AcquireSRWLockShared_0(&this->_beginEndEventListeners._lock);
  spBeginEndListeners.ptr_ = 0LL;
  v8 = (Microsoft::WRL::FtmBase *)operator new(0x58uLL, &std::nothrow);
  v82.buffer_ = v8;
  v9 = v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v82);
    v15 = -2147024882;
    goto LABEL_9;
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(v8);
  v11 = Microsoft::WRL::Details::ModuleBase::module_;
  v9->__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::FtmBase'};
  v9[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
  *(_DWORD *)(&v9[1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3) = 1;
  if ( v11 )
    v11->IncrementObjectCount(v11);
  v84.ptr_ = (CGITCallbackArray *)v9;
  v9->__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  v9[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
  *(_QWORD *)&v9[1].gap10 = 0LL;
  *(_QWORD *)&v9[1].gap18 = 0LL;
  v9[1].marshaller_.ptr_ = 0LL;
  v9[2].__vftable = 0LL;
  celem = this->_beginEndEventListeners._rgspCallbacks._celem;
  v82.buffer_ = 0LL;
  if ( !celem )
    goto LABEL_5;
  v52 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
          (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&v9[1].gap10,
          celem,
          v10);
  v15 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v52);
    goto LABEL_80;
  }
  parray = this->_beginEndEventListeners._rgspCallbacks._parray;
  v55 = &parray[this->_beginEndEventListeners._rgspCallbacks._celem];
  if ( parray != v55 )
  {
    while ( 1 )
    {
      v56 = *(Microsoft::WRL::FtmBase_vtbl **)&v9[1].gap18;
      if ( v56 == v9[2].__vftable )
      {
        v15 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&v9[1].gap10,
                (unsigned __int64)&v56->QueryInterface + 1,
                v53);
        if ( v15 < 0 )
          break;
      }
      v57 = (IGITCookieObject **)(*(_QWORD *)&v9[1].gap10 + 8 * (*(_QWORD *)&v9[1].gap18)++);
      if ( v57 )
      {
        ptr = parray->ptr_;
        *v57 = parray->ptr_;
        if ( ptr )
          ptr->AddRef(ptr);
      }
      if ( ++parray == v55 )
        goto LABEL_77;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v15);
    v5 = v93;
    v6 = v92;
LABEL_80:
    if ( v15 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v84);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v82);
      v7 = v91;
      goto LABEL_9;
    }
    goto LABEL_78;
  }
LABEL_77:
  v6 = v92;
  v5 = v93;
LABEL_78:
  v7 = v91;
LABEL_5:
  QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))v9->QueryInterface;
  if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v9,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (void **)&spBeginEndListeners.ptr_);
  else
    Interface = QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v9,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (void **)&spBeginEndListeners.ptr_);
  v15 = Interface;
  v84.ptr_ = 0LL;
  Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *))v9->Release;
  if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v9);
  else
    Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v9);
LABEL_9:
  ReleaseSRWLockShared_0(&this->_beginEndEventListeners._lock);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x40u,
      "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      v15);
    goto LABEL_64;
  }
  AcquireSRWLockShared_0(&this->_eventListeners._lock);
  spListeners.ptr_ = 0LL;
  v17 = (Microsoft::WRL::FtmBase *)operator new(0x58uLL, &std::nothrow);
  v83.buffer_ = v17;
  v18 = v17;
  if ( v17 )
  {
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(v17);
    v20 = Microsoft::WRL::Details::ModuleBase::module_;
    v18->__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v18[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    *(_DWORD *)(&v18[1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3) = 1;
    if ( v20 )
      v20->IncrementObjectCount(v20);
    v85.ptr_ = (CGITCallbackArray *)v18;
    v18->__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v18[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    *(_QWORD *)&v18[1].gap10 = 0LL;
    *(_QWORD *)&v18[1].gap18 = 0LL;
    v18[1].marshaller_.ptr_ = 0LL;
    v18[2].__vftable = 0LL;
    v21 = this->_eventListeners._rgspCallbacks._celem;
    v83.buffer_ = 0LL;
    if ( !v21 )
      goto LABEL_14;
    v59 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&v18[1].gap10,
            v21,
            v19);
    v15 = v59;
    if ( v59 >= 0 )
    {
      v61 = this->_eventListeners._rgspCallbacks._parray;
      v62 = &v61[this->_eventListeners._rgspCallbacks._celem];
      if ( v61 == v62 )
      {
LABEL_95:
        v6 = v92;
        v5 = v93;
        goto LABEL_96;
      }
      while ( 1 )
      {
        v63 = *(Microsoft::WRL::FtmBase_vtbl **)&v18[1].gap18;
        if ( v63 == v18[2].__vftable )
        {
          v15 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&v18[1].gap10,
                  (unsigned __int64)&v63->QueryInterface + 1,
                  v60);
          if ( v15 < 0 )
            break;
        }
        v64 = (IGITCookieObject **)(*(_QWORD *)&v18[1].gap10 + 8 * (*(_QWORD *)&v18[1].gap18)++);
        if ( v64 )
        {
          v65 = v61->ptr_;
          *v64 = v61->ptr_;
          if ( v65 )
            v65->AddRef(v65);
        }
        if ( ++v61 == v62 )
          goto LABEL_95;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v15);
      v5 = v93;
      v6 = v92;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v59);
    }
    if ( v15 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v85);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v83);
      v7 = v91;
      goto LABEL_18;
    }
LABEL_96:
    v7 = v91;
LABEL_14:
    v22 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))v18->QueryInterface;
    if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
      v23 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v18,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&spListeners.ptr_);
    else
      v23 = v22(
              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v18,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&spListeners.ptr_);
    v15 = v23;
    v24 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *))v18->Release;
    if ( v24 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v18);
    else
      v24((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v18);
    goto LABEL_18;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v83);
  v15 = -2147024882;
LABEL_18:
  ReleaseSRWLockShared_0(&this->_eventListeners._lock);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      v15);
  }
  else
  {
    v25 = spBeginEndListeners.ptr_;
    v76 = spBeginEndListeners.ptr_;
    if ( spBeginEndListeners.ptr_ )
      spBeginEndListeners.ptr_->AddRef(spBeginEndListeners.ptr_);
    pcObjects = 0;
    GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))v25->GetCount;
    if ( GetCount == CGITCallbackArray::GetCount )
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v25, &pcObjects);
    else
      Count = GetCount((CGITCallbackArray *)v25, &pcObjects);
    if ( Count < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
    m_index = 0;
    m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v76;
    v30 = 0LL;
    v73.m_index = 0;
    v73.m_currentObject.ptr_ = 0LL;
    v73.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *const)&v76;
    if ( pcObjects )
    {
      while ( 1 )
      {
        v66 = m_adapter->m_objectArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v73.m_currentObject);
        v67 = v66->GetAt(
                v66,
                v73.m_index,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                (void **)&v73.m_currentObject.ptr_);
        if ( v67 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v67);
        m_adapter = v73.m_adapter;
        m_index = v73.m_index + 1;
        v73.m_index = m_index;
        if ( m_index >= v73.m_adapter->m_count )
          goto LABEL_108;
      }
      m_adapter = v73.m_adapter;
      m_index = v73.m_index;
LABEL_108:
      v30 = v73.m_currentObject.ptr_;
    }
    v31 = pcObjects;
    while ( m_index != v31 || m_adapter != (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v76 )
    {
      listener.ptr_ = v30;
      if ( v30 )
        v30->AddRef(v30);
      v30->ItemOperationBegin(v30, this, v6, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
      ++v73.m_index;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v73);
      m_adapter = v73.m_adapter;
      m_index = v73.m_index;
      v30 = v73.m_currentObject.ptr_;
    }
    if ( v30 )
    {
      v73.m_currentObject.ptr_ = 0LL;
      v30->Release(v30);
    }
    v32 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      v32->Release(v32);
    }
    v33 = spListeners.ptr_;
    v78 = spListeners.ptr_;
    if ( spListeners.ptr_ )
      spListeners.ptr_->AddRef(spListeners.ptr_);
    v79 = 0;
    v34 = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))v33->GetCount;
    if ( v34 == CGITCallbackArray::GetCount )
      v35 = CGITCallbackArray::GetCount((CGITCallbackArray *)v33, &v79);
    else
      v35 = v34((CGITCallbackArray *)v33, &v79);
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v35);
    v36 = 0;
    v37 = (const ObjectArrayAdapter<IObservableObjectArrayChanged> *)&v78;
    v38 = 0LL;
    v74.m_index = 0;
    v74.m_currentObject.ptr_ = 0LL;
    v74.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChanged> *const)&v78;
    if ( v79 )
    {
      while ( 1 )
      {
        v68 = v37->m_objectArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v74.m_currentObject);
        v69 = v68->GetAt(
                v68,
                v74.m_index,
                &GUID_434427b5_b731_4e25_88e8_c165bd05b8f4,
                (void **)&v74.m_currentObject.ptr_);
        if ( v69 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v69);
        v37 = v74.m_adapter;
        v36 = v74.m_index + 1;
        v74.m_index = v36;
        if ( v36 >= v74.m_adapter->m_count )
          goto LABEL_117;
      }
      v37 = v74.m_adapter;
      v36 = v74.m_index;
LABEL_117:
      v38 = v74.m_currentObject.ptr_;
    }
    v39 = v79;
    while ( v36 != v39 || v37 != (const ObjectArrayAdapter<IObservableObjectArrayChanged> *)&v78 )
    {
      v87.ptr_ = (ITaskService *)v38;
      if ( v38 )
        v38->AddRef(v38);
      v7(v38, this, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
      ++v74.m_index;
      ObjectArrayAdapter<IObservableObjectArrayChanged>::Iterator::GetCurrentObject(&v74);
      v37 = v74.m_adapter;
      v36 = v74.m_index;
      v38 = v74.m_currentObject.ptr_;
    }
    if ( v38 )
    {
      v74.m_currentObject.ptr_ = 0LL;
      v38->Release(v38);
    }
    v40 = v78;
    if ( v78 )
    {
      v78 = 0LL;
      v40->Release(v40);
    }
    v41 = spBeginEndListeners.ptr_;
    v80 = spBeginEndListeners.ptr_;
    if ( spBeginEndListeners.ptr_ )
      spBeginEndListeners.ptr_->AddRef(spBeginEndListeners.ptr_);
    v81 = 0;
    v42 = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))v41->GetCount;
    if ( v42 == CGITCallbackArray::GetCount )
      v43 = CGITCallbackArray::GetCount((CGITCallbackArray *)v41, &v81);
    else
      v43 = v42((CGITCallbackArray *)v41, &v81);
    if ( v43 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v43);
    v44 = 0;
    v45 = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v80;
    v46 = 0LL;
    v75.m_index = 0;
    v75.m_currentObject.ptr_ = 0LL;
    v75.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *const)&v80;
    if ( v81 )
    {
      while ( 1 )
      {
        v70 = v45->m_objectArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v75.m_currentObject);
        v71 = v70->GetAt(
                v70,
                v75.m_index,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                (void **)&v75.m_currentObject.ptr_);
        if ( v71 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v71);
        v45 = v75.m_adapter;
        v44 = v75.m_index + 1;
        v75.m_index = v44;
        if ( v44 >= v75.m_adapter->m_count )
          goto LABEL_126;
      }
      v45 = v75.m_adapter;
      v44 = v75.m_index;
LABEL_126:
      v46 = v75.m_currentObject.ptr_;
    }
    v47 = v81;
    while ( v44 != v47 || v45 != (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v80 )
    {
      v88.ptr_ = (ITaskService *)v46;
      if ( v46 )
        v46->AddRef(v46);
      v46->ItemOperationEnd(v46, this, v6, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
      ++v75.m_index;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v75);
      v45 = v75.m_adapter;
      v44 = v75.m_index;
      v46 = v75.m_currentObject.ptr_;
    }
    if ( v46 )
    {
      v75.m_currentObject.ptr_ = 0LL;
      v46->Release(v46);
    }
    v48 = v80;
    if ( v80 )
    {
      v80 = 0LL;
      v48->Release(v48);
    }
    v15 = 0;
  }
  v49 = spListeners.ptr_;
  if ( spListeners.ptr_ )
  {
    spListeners.ptr_ = 0LL;
    v49->Release(v49);
  }
LABEL_64:
  v50 = spBeginEndListeners.ptr_;
  if ( spBeginEndListeners.ptr_ )
  {
    spBeginEndListeners.ptr_ = 0LL;
    v50->Release(v50);
  }
  return (unsigned int)v15;
}
