/*
 * XREFs of ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800717EC
 * Callers:
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18006E630 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007FC98 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180071378 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
        IObjectArray **result,
        CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *<args_0>)
{
  Microsoft::WRL::FtmBase *v4; // rax
  Microsoft::WRL::FtmBase *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  unsigned __int64 celem; // rcx
  unsigned __int64 v8; // rbp
  int v9; // edi
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  char *v15; // rax
  char *v16; // r14
  unsigned __int64 v17; // rax
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r14
  Microsoft::WRL::ComPtr<IGITCookieObject> *v19; // rbp
  IMarshal *ptr; // rdx
  IGITCookieObject **v21; // rdx
  IGITCookieObject *v22; // rcx
  unsigned int v24; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]

  *result = 0LL;
  v4 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, &std::nothrow);
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::FtmBase::FtmBase(v4);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)&v5[1]);
  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  v5->__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v5[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *(_DWORD *)(&v5[1].Microsoft::WRL::Details::ImplementsBase + 3) = 1;
  if ( v6 )
    v6->IncrementObjectCount(v6);
  v5->__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v5[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *(_QWORD *)&v5[1].gap10 = 0LL;
  v5[1].marshaller_.ptr_ = 0LL;
  v5[2].__vftable = 0LL;
  *(_QWORD *)&v5[2].gap8 = 0LL;
  celem = <args_0>->_celem;
  if ( celem )
  {
    v8 = 4294967294LL;
    v9 = -2147024774;
    if ( celem > 0xFFFFFFFE )
      goto LABEL_39;
    v10 = 2147942934LL;
    v11 = 0LL;
    if ( is_mul_ok(0LL, 2uLL) )
    {
      v9 = 0;
    }
    else
    {
      v11 = -1LL;
      v9 = -2147024362;
    }
    if ( v9 < 0 )
      goto LABEL_39;
    v12 = 4096LL;
    if ( v11 <= 0x1000 )
      v12 = v11;
    v13 = <args_0>->_celem;
    if ( celem <= v12 )
      v13 = v12;
    if ( v13 <= 0xFFFFFFFE )
    {
      v8 = v12;
      if ( celem > v12 )
        v8 = <args_0>->_celem;
    }
    v14 = 8 * v8;
    if ( is_mul_ok(v8, 8uLL) )
    {
      v15 = (char *)CoTaskMemRealloc(0LL, 8 * v8);
      v16 = v15;
      if ( !v15 )
      {
        v9 = -2147024882;
        goto LABEL_39;
      }
      v17 = CTCoAllocPolicy::_CoTaskMemSize(v15);
      if ( v17 > v14 )
        memset_0(&v16[v14], 0, v17 - v14);
      v9 = 0;
      *(_QWORD *)&v5[2].gap8 = v8;
      *(_QWORD *)&v5[1].gap10 = v16;
    }
    else
    {
      v9 = -2147024362;
    }
    if ( v9 >= 0 )
    {
      parray = <args_0>->_parray;
      v19 = &<args_0>->_parray[<args_0>->_celem];
      while ( 1 )
      {
        if ( parray == v19 )
        {
          v9 = 0;
          goto LABEL_30;
        }
        ptr = v5[1].marshaller_.ptr_;
        if ( ptr == *(IMarshal **)&v5[2].gap8 )
        {
          v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&v5[1].gap10,
                 (unsigned __int64)&ptr->__vftable + 1,
                 (Microsoft::WRL::ComPtr<IGITCookieObject> *)v10);
          if ( v9 < 0 )
            break;
        }
        v21 = (IGITCookieObject **)(*(_QWORD *)&v5[1].gap10 + 8 * (__int64)v5[1].marshaller_.ptr_++);
        if ( v21 )
        {
          v22 = parray->ptr_;
          *v21 = parray->ptr_;
          if ( v22 )
            v22->AddRef(v22);
        }
        ++parray;
      }
      v24 = 99;
LABEL_40:
      wil::details::in1diag3::Return_Hr(retaddr, v24, "shell\\lib\\gitreglist.cpp", v9);
LABEL_30:
      if ( v9 < 0 )
        goto LABEL_32;
      goto LABEL_31;
    }
LABEL_39:
    v24 = 95;
    goto LABEL_40;
  }
LABEL_31:
  v9 = v5->QueryInterface(v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)result);
LABEL_32:
  if ( v5 )
    v5->Release(v5);
  return (unsigned int)v9;
}
