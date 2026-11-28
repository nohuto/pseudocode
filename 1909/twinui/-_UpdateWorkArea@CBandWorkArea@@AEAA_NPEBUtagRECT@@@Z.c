/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x18002E5C8
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x18002E850 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A898 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800B0AD5 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800B0B05 (AcquireSRWLockShared_0.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4338 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, struct tagRECT *a2)
{
  RTL_SRWLOCK *v2; // r12
  char v5; // r13
  bool v6; // r14
  Microsoft::WRL::FtmBase *v7; // rax
  Microsoft::WRL::FtmBase *v8; // rbx
  void *v9; // r8
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  unsigned __int64 v11; // rdx
  int v12; // edi
  RECT *v13; // rsi
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v17; // eax
  void *v18; // r8
  __int64 *v19; // r14
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rcx
  __int64 *v23; // rcx
  int v24; // [rsp+20h] [rbp-49h]
  __int64 *v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::FtmBase *v28; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::FtmBase *v29; // [rsp+58h] [rbp-11h] BYREF
  RECT *lprc1; // [rsp+60h] [rbp-9h]
  tagRECT rcDst; // [rsp+68h] [rbp-1h] BYREF
  RECT rcSrc2; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = (RTL_SRWLOCK *)((char *)this + 112);
  lprc1 = a2;
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 72)) )
  {
    CopyRect((LPRECT)((char *)this + 72), a2);
    v5 = 1;
  }
  CopyRect(&rcDst, (const RECT *)((char *)this + 72));
  ReleaseSRWLockExclusive(v2);
  v6 = 1;
  if ( IsRectEmpty(&rcDst) )
    goto LABEL_16;
  AcquireSRWLockShared_0((PSRWLOCK)this + 16);
  v26 = 0LL;
  v7 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v28 = v7;
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v7);
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Microsoft::WRL::FtmBase *)((char *)v8 + 32));
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v8 + 11) = 1;
    if ( v10 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL))(v10);
    v28 = 0LL;
    *(_QWORD *)v8 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    v11 = *((_QWORD *)this + 18);
    v29 = v8;
    if ( !v11 )
      goto LABEL_8;
    v17 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (__int64)v8 + 48,
            v11,
            v9);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v19 = (__int64 *)*((_QWORD *)this + 17);
      v25 = &v19[*((_QWORD *)this + 18)];
      if ( v19 == v25 )
      {
LABEL_31:
        v12 = 0;
      }
      else
      {
        while ( 1 )
        {
          v20 = *((_QWORD *)v8 + 7);
          if ( v20 == *((_QWORD *)v8 + 9) )
          {
            v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                    (__int64)v8 + 48,
                    v20 + 1,
                    v18);
            if ( v12 < 0 )
              break;
          }
          v21 = (__int64 *)(*((_QWORD *)v8 + 6) + 8 * (*((_QWORD *)v8 + 7))++);
          if ( v21 )
          {
            v22 = *v19;
            *v21 = *v19;
            if ( v22 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          }
          if ( ++v19 == v25 )
            goto LABEL_31;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x63,
          (unsigned int)"shell\\lib\\gitreglist.cpp",
          (const char *)(unsigned int)v12,
          v24);
      }
      v6 = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v17,
        v24);
    }
    if ( v12 < 0 )
    {
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v29);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v28);
    }
    else
    {
LABEL_8:
      v12 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v8)(
              v8,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v26);
      (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v28);
    v12 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 16);
  if ( v12 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v27) >= 0 )
  {
    v13 = lprc1;
    v14 = 0;
    do
    {
      if ( v14 >= v27 )
        break;
      v25 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 **))(*(_QWORD *)v26 + 32LL))(
             v26,
             v14,
             &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
             &v25) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64 *, tagRECT *, RECT *))(*v25 + 32))(v25, &rcDst, &rcSrc2) >= 0 )
        {
          (*(void (__fastcall **)(__int64 *, _QWORD, tagRECT *))(*v25 + 24))(v25, *((unsigned int *)this + 12), &rcDst);
          SubtractRect(&rcDst, &rcDst, &rcSrc2);
        }
        AcquireSRWLockExclusive(v2);
        v6 = EqualRect(v13, (const RECT *)((char *)this + 72));
        ReleaseSRWLockExclusive(v2);
      }
      v23 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
      }
      ++v14;
    }
    while ( v6 );
  }
  v15 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( !v6 )
    return 0;
LABEL_16:
  AcquireSRWLockExclusive(v2);
  if ( !EqualRect(&rcDst, (const RECT *)((char *)this + 88)) )
  {
    v5 = 1;
    CopyRect((LPRECT)((char *)this + 88), &rcDst);
  }
  ReleaseSRWLockExclusive(v2);
  return v5;
}
