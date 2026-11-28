/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800860DC
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180088B30 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18005DE24 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, IServiceProvider *pServiceProvider)
{
  IServiceProvider_vtbl *v4; // rax
  int Instance; // ebx
  unsigned int v6; // esi
  const BAND_DEPENDENCY *v7; // r14
  __int64 v8; // r15
  ZBID zbid; // ecx
  _BOOL8 v10; // r8
  __int64 v11; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v12; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IBandWorkArea> *v14; // rdx
  IBandWorkArea *ptr; // rcx
  Microsoft::WRL::ComPtr<IBandWorkArea> spbwa; // [rsp+78h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+80h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Initialize_Start);
  v4 = pServiceProvider->__vftable;
  spMonitor.ptr_ = 0LL;
  Instance = v4->QueryService(
               pServiceProvider,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               (void **)&spMonitor.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spMonitor.ptr_->GetDisplayRect(spMonitor.ptr_, &this->_rcWorkArea);
    if ( Instance >= 0 )
    {
      v6 = 0;
      v7 = c_rgDefaultBandDeps;
      v8 = 0LL;
      while ( 1 )
      {
        if ( v6 >= 0xD )
          goto LABEL_21;
        zbid = v7->zbid;
        spbwa.ptr_ = 0LL;
        Instance = CBandWorkArea::CreateInstance(zbid, &spbwa.ptr_);
        if ( Instance < 0 )
          goto LABEL_18;
        v11 = 0LL;
        do
        {
          if ( v11 >= 19 )
            break;
          if ( c_rgDefaultBandDeps[v8].rgBandDeps[v11] )
            Instance = ((__int64 (__fastcall *)(IBandWorkArea *))spbwa.ptr_->AddBandDependency)(spbwa.ptr_);
          else
            v11 = 19LL;
          ++v11;
        }
        while ( Instance >= 0 );
        if ( Instance < 0 )
          goto LABEL_18;
        LOBYTE(v10) = 1;
        spbwa.ptr_->SetOuterWorkArea(spbwa.ptr_, &this->_rcWorkArea, v10);
        Instance = 0;
        celem = this->_rgWorkAreas._celem;
        if ( celem == this->_rgWorkAreas._celemCapacity )
        {
          Instance = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                       (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgWorkAreas,
                       celem + 1,
                       v12);
          if ( Instance < 0 )
            goto LABEL_18;
        }
        v14 = &this->_rgWorkAreas._parray[this->_rgWorkAreas._celem++];
        if ( !v14 )
          goto LABEL_18;
        v14->ptr_ = spbwa.ptr_;
        if ( spbwa.ptr_ )
          break;
LABEL_20:
        ++v6;
        ++v7;
        ++v8;
        if ( Instance < 0 )
          goto LABEL_21;
      }
      spbwa.ptr_->AddRef(spbwa.ptr_);
LABEL_18:
      ptr = spbwa.ptr_;
      if ( spbwa.ptr_ )
      {
        spbwa.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Initialize_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)Instance;
}
