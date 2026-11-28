/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x18002F5EC
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x18002F510 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180028F58 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180032DC0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18006CF64 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18009CF75 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18009CFA5 (AcquireSRWLockShared_0.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0C68 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, struct tagRECT *a2)
{
  RTL_SRWLOCK *v2; // r12
  char v5; // r13
  bool v6; // r14
  Microsoft::WRL::FtmBase *v7; // rax
  Microsoft::WRL::FtmBase *v8; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  __int64 v10; // rdx
  int v11; // edi
  RECT *v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v16; // eax
  __int64 *v17; // r14
  __int64 *v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  __int64 *v21; // [rsp+38h] [rbp-31h] BYREF
  __int64 v22; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::FtmBase *v24; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::FtmBase *v25; // [rsp+58h] [rbp-11h] BYREF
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
  v22 = 0LL;
  v7 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v7;
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v7);
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Microsoft::WRL::FtmBase *)((char *)v8 + 32));
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v8 + 11) = 1;
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    v24 = 0LL;
    *(_QWORD *)v8 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    v10 = *((_QWORD *)this + 18);
    v25 = v8;
    if ( !v10 )
      goto LABEL_8;
    v16 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity((char *)v8 + 48);
    v11 = v16;
    if ( v16 >= 0 )
    {
      v17 = (__int64 *)*((_QWORD *)this + 17);
      v21 = &v17[*((_QWORD *)this + 18)];
      if ( v17 == v21 )
      {
LABEL_31:
        v11 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *((_QWORD *)v8 + 7) == *((_QWORD *)v8 + 9) )
          {
            v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity((char *)v8 + 48);
            if ( v11 < 0 )
              break;
          }
          v18 = (__int64 *)(*((_QWORD *)v8 + 6) + 8 * (*((_QWORD *)v8 + 7))++);
          if ( v18 )
          {
            v19 = *v17;
            *v18 = *v17;
            if ( v19 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
          }
          if ( ++v17 == v21 )
            goto LABEL_31;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x63,
          (__int64)"shell\\lib\\gitreglist.cpp",
          (const char *)(unsigned int)v11);
      }
      v6 = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v16);
    }
    if ( v11 < 0 )
    {
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v25);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v24);
    }
    else
    {
LABEL_8:
      v11 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v8)(
              v8,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v22);
      (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v24);
    v11 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 16);
  if ( v11 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v23) >= 0 )
  {
    v12 = lprc1;
    v13 = 0;
    do
    {
      if ( v13 >= v23 )
        break;
      v21 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 **))(*(_QWORD *)v22 + 32LL))(
             v22,
             v13,
             &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
             &v21) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64 *, tagRECT *, RECT *))(*v21 + 32))(v21, &rcDst, &rcSrc2) >= 0 )
        {
          (*(void (__fastcall **)(__int64 *, _QWORD, tagRECT *))(*v21 + 24))(v21, *((unsigned int *)this + 12), &rcDst);
          SubtractRect(&rcDst, &rcDst, &rcSrc2);
        }
        AcquireSRWLockExclusive(v2);
        v6 = EqualRect(v12, (const RECT *)((char *)this + 72));
        ReleaseSRWLockExclusive(v2);
      }
      v20 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
      }
      ++v13;
    }
    while ( v6 );
  }
  v14 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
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
