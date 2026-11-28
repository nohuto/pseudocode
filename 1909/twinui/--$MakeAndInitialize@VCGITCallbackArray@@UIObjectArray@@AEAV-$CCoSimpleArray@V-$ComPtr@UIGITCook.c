/*
 * XREFs of ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x18002DEE4
 * Callers:
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180022220 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002FB30 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18006EA68 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A898 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E560 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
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
  int v9; // edi
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  char *v15; // rax
  char *v16; // r14
  unsigned __int64 v17; // rax
  __int64 *v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rcx
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-28h]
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
    v9 = -2147024774;
    if ( v7 > 0xFFFFFFFE )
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
      *((_QWORD *)v5 + 9) = v8;
      *((_QWORD *)v5 + 6) = v16;
    }
    else
    {
      v9 = -2147024362;
    }
    if ( v9 >= 0 )
    {
      v18 = *(__int64 **)a2;
      v19 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
      while ( 1 )
      {
        if ( v18 == (__int64 *)v19 )
        {
          v9 = 0;
          goto LABEL_30;
        }
        v20 = *((_QWORD *)v5 + 7);
        if ( v20 == *((_QWORD *)v5 + 9) )
        {
          v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)v5 + 48,
                 v20 + 1,
                 (void *)v10);
          if ( v9 < 0 )
            break;
        }
        v21 = (__int64 *)(*((_QWORD *)v5 + 6) + 8 * (*((_QWORD *)v5 + 7))++);
        if ( v21 )
        {
          v22 = *v18;
          *v21 = *v18;
          if ( v22 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        }
        ++v18;
      }
      v24 = 99LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v9,
        v25);
LABEL_30:
      if ( v9 < 0 )
        goto LABEL_32;
      goto LABEL_31;
    }
LABEL_39:
    v24 = 95LL;
    goto LABEL_40;
  }
LABEL_31:
  v9 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, _QWORD *))v5)(
         v5,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         a1);
LABEL_32:
  if ( v5 )
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v9;
}
