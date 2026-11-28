/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x180059C74
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180059F60 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049560 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180049560.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800EEF7F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800EEF9D (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180161FB4 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, tagRECT *prcNewOuterWorkArea)
{
  CSRWLock *p_rwWALock; // r14
  char v5; // r12
  bool v6; // r15
  Microsoft::WRL::FtmBase *v7; // rax
  __int64 (__fastcall ***v8)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **); // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v9; // r8
  Microsoft::WRL::Details::ModuleBase *v10; // rcx
  unsigned __int64 celem; // rdx
  __int64 (__fastcall *v12)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **); // rax
  int v13; // eax
  int v14; // edi
  __int64 (__fastcall *v15)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  IObjectArray *v16; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int v19; // edi
  int v21; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v22; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r14
  Microsoft::WRL::ComPtr<IGITCookieObject> *v24; // r15
  __int64 (__fastcall **v25)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **); // rdx
  IGITCookieObject **v26; // rdx
  IGITCookieObject *ptr; // rcx
  IImmersiveLayoutClient *v28; // rcx
  Microsoft::WRL::ComPtr<IObjectArray> spClientCookies; // [rsp+38h] [rbp-31h] BYREF
  unsigned int cCookies; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayoutClient> spClient; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v32; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v33; // [rsp+58h] [rbp-11h] BYREF
  RECT *lprc1; // [rsp+60h] [rbp-9h]
  tagRECT rcInner; // [rsp+68h] [rbp-1h] BYREF
  tagRECT rcClient; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  p_rwWALock = &this->_rwWALock;
  lprc1 = prcNewOuterWorkArea;
  v5 = 0;
  AcquireSRWLockExclusive(&this->_rwWALock.m_SRWLock);
  if ( !EqualRect(prcNewOuterWorkArea, &this->_rcOuterWorkArea) )
  {
    CopyRect(&this->_rcOuterWorkArea, prcNewOuterWorkArea);
    v5 = 1;
  }
  CopyRect(&rcInner, &this->_rcOuterWorkArea);
  ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
  v6 = 1;
  if ( IsRectEmpty(&rcInner) )
    goto LABEL_21;
  AcquireSRWLockShared_0(&this->_grlClients._lock);
  spClientCookies.ptr_ = 0LL;
  v7 = (Microsoft::WRL::FtmBase *)operator new(0x58uLL, &std::nothrow);
  v32.buffer_ = v7;
  v8 = (__int64 (__fastcall ***)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))v7;
  if ( v7 )
  {
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(v7);
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    *v8 = (__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8[5] = (__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    *((_DWORD *)v8 + 13) = 1;
    if ( v10 )
      v10->IncrementObjectCount(v10);
    v32.buffer_ = 0LL;
    *v8 = (__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8[5] = (__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    v8[7] = 0LL;
    v8[8] = 0LL;
    v8[9] = 0LL;
    v8[10] = 0LL;
    celem = this->_grlClients._rgspCallbacks._celem;
    v33.ptr_ = (CGITCallbackArray *)v8;
    if ( !celem )
      goto LABEL_8;
    v21 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)(v8 + 7),
            celem,
            v9);
    v14 = v21;
    if ( v21 >= 0 )
    {
      parray = this->_grlClients._rgspCallbacks._parray;
      v24 = &parray[this->_grlClients._rgspCallbacks._celem];
      while ( 1 )
      {
        if ( parray == v24 )
        {
          v14 = 0;
          goto LABEL_39;
        }
        v25 = v8[8];
        if ( v25 == v8[10] )
        {
          v14 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)(v8 + 7),
                  (unsigned __int64)v25 + 1,
                  v22);
          if ( v14 < 0 )
            break;
        }
        v8[8] = (__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))((char *)v8[8] + 1);
        v26 = (IGITCookieObject **)&v8[7][(_QWORD)v8[8] - 1];
        if ( v26 )
        {
          ptr = parray->ptr_;
          *v26 = parray->ptr_;
          if ( ptr )
            ptr->AddRef(ptr);
        }
        ++parray;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v14);
LABEL_39:
      v6 = 1;
      p_rwWALock = &this->_rwWALock;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v21);
    }
    if ( v14 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v33);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v32);
    }
    else
    {
LABEL_8:
      v12 = **v8;
      v13 = v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface
          ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&spClientCookies.ptr_)
          : v12(
              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&spClientCookies.ptr_);
      v14 = v13;
      v15 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *))(*v8)[2];
      if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8);
      else
        v15((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v32);
    v14 = -2147024882;
  }
  ReleaseSRWLockShared_0(&this->_grlClients._lock);
  if ( v14 < 0 )
  {
LABEL_53:
    v16 = spClientCookies.ptr_;
  }
  else
  {
    v16 = spClientCookies.ptr_;
    GetCount = spClientCookies.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)spClientCookies.ptr_, &cCookies);
    }
    else
    {
      Count = GetCount(spClientCookies.ptr_, &cCookies);
      v16 = spClientCookies.ptr_;
    }
    if ( Count >= 0 )
    {
      v19 = 0;
      while ( v19 < cCookies )
      {
        spClient.ptr_ = 0LL;
        if ( v16->GetAt(v16, v19, &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39, (void **)&spClient.ptr_) >= 0 )
        {
          if ( spClient.ptr_->QueryWorkArea(spClient.ptr_, &rcInner, &rcClient) >= 0 )
          {
            spClient.ptr_->WorkAreaChanged(spClient.ptr_, this->_zbid, &rcInner);
            SubtractRect(&rcInner, &rcInner, &rcClient);
          }
          AcquireSRWLockExclusive(&p_rwWALock->m_SRWLock);
          v6 = EqualRect(lprc1, &this->_rcOuterWorkArea);
          ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
        }
        v28 = spClient.ptr_;
        if ( spClient.ptr_ )
        {
          spClient.ptr_ = 0LL;
          v28->Release(v28);
        }
        ++v19;
        if ( !v6 )
          goto LABEL_53;
        v16 = spClientCookies.ptr_;
      }
    }
  }
  if ( v16 )
  {
    spClientCookies.ptr_ = 0LL;
    v16->Release(v16);
  }
  if ( !v6 )
    return 0;
LABEL_21:
  AcquireSRWLockExclusive(&p_rwWALock->m_SRWLock);
  if ( !EqualRect(&rcInner, &this->_rcInnerWorkArea) )
  {
    v5 = 1;
    CopyRect(&this->_rcInnerWorkArea, &rcInner);
  }
  ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
  return v5;
}
