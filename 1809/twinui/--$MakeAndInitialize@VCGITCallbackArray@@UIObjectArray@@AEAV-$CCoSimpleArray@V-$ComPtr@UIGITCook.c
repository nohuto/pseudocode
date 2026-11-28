/*
 * XREFs of ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180042710
 * Callers:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800424C8 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800426BC (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180028F58 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180032DC0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180042948 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18006CF64 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::FtmBase *v4; // rax
  Microsoft::WRL::FtmBase *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  LPVOID *v9; // rsi
  int v10; // edi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  char *v15; // rax
  char *v16; // r14
  unsigned __int64 v17; // rax
  __int64 *v18; // r14
  __int64 v19; // rbp
  __int64 *v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v4 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::FtmBase::FtmBase(v4);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Microsoft::WRL::FtmBase *)((char *)v5 + 32));
  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v5 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_DWORD *)v5 + 11) = 1;
  if ( v6 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v5 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v5 + 6) = 0LL;
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)v5 + 8) = 0LL;
  *((_QWORD *)v5 + 9) = 0LL;
  v7 = *(_QWORD *)(a2 + 8);
  if ( v7 )
  {
    v8 = 4294967294LL;
    v9 = (LPVOID *)((char *)v5 + 48);
    v10 = -2147024774;
    if ( v7 > 0xFFFFFFFE )
      goto LABEL_39;
    v11 = 0LL;
    if ( is_mul_ok(0LL, 2uLL) )
    {
      v10 = 0;
    }
    else
    {
      v11 = -1LL;
      v10 = -2147024362;
    }
    if ( v10 < 0 )
      goto LABEL_39;
    v12 = 4096LL;
    if ( v11 <= 0x1000 )
      v12 = v11;
    v13 = *(_QWORD *)(a2 + 8);
    if ( v7 <= v12 )
      v13 = v12;
    if ( v13 <= 0xFFFFFFFE )
    {
      v8 = v12;
      if ( v7 > v12 )
        v8 = *(_QWORD *)(a2 + 8);
    }
    v14 = 8 * v8;
    if ( is_mul_ok(v8, 8uLL) )
    {
      v15 = (char *)CoTaskMemRealloc(*v9, 8 * v8);
      v16 = v15;
      if ( !v15 )
      {
        v10 = -2147024882;
        goto LABEL_39;
      }
      v17 = CTCoAllocPolicy::_CoTaskMemSize(v15);
      if ( v17 > v14 )
        memset_0(&v16[v14], 0, v17 - v14);
      v10 = 0;
      *((_QWORD *)v5 + 9) = v8;
      *v9 = v16;
    }
    else
    {
      v10 = -2147024362;
    }
    if ( v10 >= 0 )
    {
      v18 = *(__int64 **)a2;
      v19 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
      while ( 1 )
      {
        if ( v18 == (__int64 *)v19 )
        {
          v10 = 0;
          goto LABEL_30;
        }
        if ( *((_QWORD *)v5 + 7) == *((_QWORD *)v5 + 9) )
        {
          v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity((char *)v5 + 48);
          if ( v10 < 0 )
            break;
        }
        v20 = (__int64 *)(*((_QWORD *)v5 + 6) + 8 * (*((_QWORD *)v5 + 7))++);
        if ( v20 )
        {
          v21 = *v18;
          *v20 = *v18;
          if ( v21 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
        }
        ++v18;
      }
      v23 = 99LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v10);
LABEL_30:
      if ( v10 < 0 )
        goto LABEL_32;
      goto LABEL_31;
    }
LABEL_39:
    v23 = 95LL;
    goto LABEL_40;
  }
LABEL_31:
  v10 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, _QWORD *))v5)(
          v5,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          a1);
LABEL_32:
  if ( v5 )
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v10;
}
