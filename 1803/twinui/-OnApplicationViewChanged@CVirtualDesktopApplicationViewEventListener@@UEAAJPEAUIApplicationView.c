/*
 * XREFs of ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180022E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180021C90 (-ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180021D60 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180021E50 (-ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z.c)
 *     ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180022B50 (-OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180022CE0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180023740 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180043C30 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged(
        _QWORD *a1,
        struct IApplicationView *a2,
        int a3)
{
  __int64 v6; // rcx
  CVirtualDesktopManager *v7; // rcx
  __int64 (__fastcall *v8)(CVirtualDesktopManager *, struct IApplicationView *); // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rcx
  VirtualPinnedAppsHandler *v14; // rcx
  __int64 (__fastcall *v15)(VirtualPinnedAppsHandler *, struct IApplicationView *); // rax
  int v16; // eax
  VirtualDesktopWindowMoveManager *v17; // rsi
  ULONGLONG TickCount64; // r8
  int v19; // eax
  CVirtualDesktopManager *v20; // rcx
  __int64 (__fastcall *v21)(CVirtualDesktopManager *, struct IApplicationView *); // rax
  int v22; // eax
  VirtualPinnedAppsHandler *v23; // rcx
  __int64 (__fastcall *v24)(VirtualPinnedAppsHandler *, struct IApplicationView *); // rax
  int v25; // eax
  __int64 v26; // rcx
  CVirtualDesktopForegroundPolicy *v27; // rcx
  struct IVirtualDesktopSwitchAnimator *v28; // r8
  struct IVirtualDesktopManagerPrivate *v29; // rdx
  int (*v30)(CVirtualDesktopForegroundPolicy *__hidden, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IApplicationView *); // rax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v37; // [rsp+60h] [rbp+20h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v6 = a1[11];
      if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6 + 32LL) == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(v6, SRWLock);
      else
        (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v6 + 32LL))(v6, SRWLock);
      v7 = (CVirtualDesktopManager *)a1[6];
      v8 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IApplicationView *))(*(_QWORD *)v7 + 144LL);
      if ( v8 == CVirtualDesktopManager::OnViewRemovedInternal )
        v9 = CVirtualDesktopManager::OnViewRemovedInternal(v7, a2);
      else
        v9 = v8(v7, a2);
      v10 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          73LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v9);
    }
    else
    {
      if ( a3 == 5 )
      {
        v23 = (VirtualPinnedAppsHandler *)a1[10];
        if ( !v23 )
          return 0LL;
        v24 = *(__int64 (__fastcall **)(VirtualPinnedAppsHandler *, struct IApplicationView *))(*(_QWORD *)v23 + 88LL);
        v25 = v24 == VirtualPinnedAppsHandler::ViewAppIdChangedInternal
            ? VirtualPinnedAppsHandler::ViewAppIdChangedInternal(v23, a2)
            : ((__int64 (*)(void))v24)();
        v10 = v25;
        if ( v25 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          90LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v25);
        return v10;
      }
      if ( a3 <= 6 )
        return 0LL;
      if ( a3 > 8 )
      {
        if ( a3 != 10 )
        {
          if ( a3 == 11 )
          {
            (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(*(_QWORD *)a1[11] + 32LL))(a1[11], SRWLock);
            v33 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(*(_QWORD *)a1[6] + 136LL))(a1[6], a2);
            v10 = v33;
            if ( v33 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                68LL,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                (const char *)(unsigned int)v33);
          }
          else
          {
            if ( a3 != 17 )
              return 0LL;
            (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(*(_QWORD *)a1[11] + 32LL))(a1[11], SRWLock);
            v32 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(*(_QWORD *)a1[6] + 296LL))(a1[6], a2);
            v10 = v32;
            if ( v32 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                84LL,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                (const char *)(unsigned int)v32);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)SRWLock);
          return v10;
        }
LABEL_21:
        v13 = a1[11];
        if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 32LL) == CVirtualDesktopLock::AcquireExclusive )
          CVirtualDesktopLock::AcquireExclusive(v13, SRWLock);
        else
          (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v13 + 32LL))(v13, SRWLock);
        v14 = (VirtualPinnedAppsHandler *)a1[10];
        if ( v14
          && ((v15 = *(__int64 (__fastcall **)(VirtualPinnedAppsHandler *, struct IApplicationView *))(*(_QWORD *)v14 + 80LL),
               v15 != VirtualPinnedAppsHandler::ViewAddedInternal)
            ? (v16 = v15(v14, a2))
            : (v16 = VirtualPinnedAppsHandler::ViewAddedInternal(v14, a2)),
              v12 = v16,
              v16 < 0) )
        {
          v34 = 56LL;
        }
        else
        {
          v17 = (VirtualDesktopWindowMoveManager *)a1[9];
          TickCount64 = GetTickCount64();
          if ( *(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *, struct IApplicationView *, unsigned __int64))(*(_QWORD *)v17 + 40LL) == VirtualDesktopWindowMoveManager::ApplicationViewShown )
            v19 = VirtualDesktopWindowMoveManager::ApplicationViewShown(v17, a2, TickCount64);
          else
            v19 = (*(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *, struct IApplicationView *, ULONGLONG))(*(_QWORD *)v17 + 40LL))(
                    v17,
                    a2,
                    TickCount64);
          if ( v19 >= 0 )
          {
            v12 = 0;
            goto LABEL_33;
          }
          v20 = (CVirtualDesktopManager *)a1[6];
          v21 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IApplicationView *))(*(_QWORD *)v20 + 120LL);
          if ( v21 == CVirtualDesktopManager::OnViewAddedInternal )
            v22 = CVirtualDesktopManager::OnViewAddedInternal(v20, a2);
          else
            v22 = v21(v20, a2);
          v12 = v22;
          if ( v22 >= 0 )
          {
LABEL_33:
            if ( SRWLock[0] )
              ReleaseSRWLockExclusive(SRWLock[0]);
            return v12;
          }
          v34 = 61LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v34,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)v12);
        goto LABEL_33;
      }
      v26 = a1[11];
      if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v26 + 32LL) == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(v26, SRWLock);
      else
        (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v26 + 32LL))(v26, SRWLock);
      v27 = (CVirtualDesktopForegroundPolicy *)a1[8];
      v28 = (struct IVirtualDesktopSwitchAnimator *)a1[7];
      v29 = (struct IVirtualDesktopManagerPrivate *)a1[6];
      v30 = *(int (**)(CVirtualDesktopForegroundPolicy *__hidden, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IApplicationView *))(*(_QWORD *)v27 + 32LL);
      if ( v30 == CVirtualDesktopForegroundPolicy::ForegroundViewChanged )
        v31 = CVirtualDesktopForegroundPolicy::ForegroundViewChanged(v27, v29, v28, a2);
      else
        v31 = ((__int64 (__fastcall *)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IApplicationView *))v30)(
                v27,
                v29,
                v28,
                a2);
      v10 = v31;
      if ( v31 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          79LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v31);
    }
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
    return v10;
  }
  v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v37);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( !v37 )
      return 0LL;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    47LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
