/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022320
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800150B8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800220A0 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800220B8 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022290 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022A80 (-HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplication.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002C790 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002DBE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002DBE0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002DC80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F700 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x18002FB10 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800582AB (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800582C9 (AcquireSRWLockShared_0.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x180096870 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 *v8; // rsi
  __int64 v9; // r12
  __int64 v10; // r13
  struct IUnknown *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  int v15; // r12d
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  RTL_SRWLOCK *v17; // rsi
  Microsoft::WRL::FtmBase *v18; // rax
  Microsoft::WRL::FtmBase *v19; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v20; // rcx
  unsigned __int64 v21; // r8
  int v22; // r14d
  __int64 v23; // r9
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // r14
  char *v26; // r15
  unsigned __int64 v27; // r12
  __int64 *v28; // rsi
  __int64 *v29; // r15
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 (__fastcall *v32)(Microsoft::WRL::FtmBase *, GUID *, CGITCallbackArray **); // rax
  int v33; // eax
  __int64 (__fastcall **v34)(Microsoft::WRL::FtmBase *, GUID *, CGITCallbackArray **); // rax
  void (__fastcall *v35)(Microsoft::WRL::FtmBase *); // rax
  CGITCallbackArray *v36; // rsi
  __int64 (__fastcall *v37)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  __int64 v39; // rdi
  int v40; // r15d
  unsigned int v41; // r12d
  DWORD CurrentThreadId; // r13d
  _DWORD *v43; // rax
  _DWORD *v44; // r14
  _DWORD *v45; // rbx
  void (__fastcall *v46)(_DWORD *); // rax
  __int64 v47; // rax
  __int64 (__fastcall ***v48)(_QWORD, GUID *, _QWORD *); // rcx
  int v49; // ebx
  int v50; // r15d
  int v51; // r14d
  IUnknown *v52; // rcx
  void (__fastcall *v53)(void *, __int64 *, __int64, __int64, _DWORD *, __int64, int); // rax
  void *v54; // rcx
  struct IUnknown *v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  int (__fastcall **v59)(_QWORD, GUID *, __int64 *); // rax
  int v60; // ebx
  _DWORD *v61; // [rsp+28h] [rbp-E0h]
  __int64 v62; // [rsp+30h] [rbp-D8h]
  unsigned int v63; // [rsp+48h] [rbp-C0h]
  CGITCallbackArray *v64; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v65[2]; // [rsp+58h] [rbp-B0h] BYREF
  struct IUnknown *v66; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v68)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-98h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-90h] BYREF
  __int64 v70; // [rsp+80h] [rbp-88h] BYREF
  __int64 v71; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::WRL::FtmBase *v72; // [rsp+90h] [rbp-78h] BYREF
  __int64 (__fastcall ***v73)(_QWORD, GUID *, _QWORD *); // [rsp+98h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::WRL::FtmBase *v75; // [rsp+A8h] [rbp-60h] BYREF
  int v76; // [rsp+B0h] [rbp-58h]
  int v77; // [rsp+B4h] [rbp-54h]
  __int64 (__fastcall ***v78)(_QWORD, GUID *, _QWORD *); // [rsp+B8h] [rbp-50h]
  int v79; // [rsp+C0h] [rbp-48h]
  CGITCallbackArray *v80; // [rsp+C8h] [rbp-40h]
  unsigned int v81; // [rsp+D0h] [rbp-38h]
  __int64 v82; // [rsp+D8h] [rbp-30h]
  __int64 v83; // [rsp+E0h] [rbp-28h]
  __int64 v84; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v8 = a2;
  v9 = a4;
  v10 = a1;
  if ( !a2 )
  {
    v50 = a6;
    v51 = a5;
    if ( a6 != 7
      && (*(_DWORD *)(a1 + 24) != a5
       || (v56 = *(struct IUnknown **)(a1 + 32)) != 0LL && !(unsigned int)SHIsSameObject(v56, 0LL)) )
    {
      if ( (a7 & 1) != 0 )
      {
        CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v10 - 88, a5, 0LL, a6);
        Microsoft::WRL::ComPtr<IUnknown>::operator=(v10 + 32, 0LL);
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10 + 32);
      }
      *(_DWORD *)(v10 + 24) = a5;
    }
    v49 = a7;
    goto LABEL_72;
  }
  (*(void (__fastcall **)(__int64 *, __int64 *))(*a2 + 24))(a2, &v67);
  v11 = 0LL;
  v66 = 0LL;
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v66);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IUnknown **))(*v8 + 32))(
           v8,
           0LL,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v66) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, struct IUnknown *, _QWORD))(*(_QWORD *)a3 + 64LL))(a3, v9, v66, 0LL);
    v11 = v66;
    if ( v66 )
    {
      v49 = a7;
      v50 = a6;
      CSyncIAMEventHandler::_HandleActivationForMonitor(v10 - 88, v66, v57, v58, a5, a6, a7);
      v11 = v66;
      goto LABEL_69;
    }
  }
  v12 = 0;
  v63 = 0;
  if ( !(_DWORD)v67 )
    goto LABEL_68;
  do
  {
    v13 = *v8;
    v68 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _DWORD *, __int64))(v13 + 32))(
           v8,
           v12,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v68,
           v61,
           v62) < 0 )
      goto LABEL_64;
    v14 = v68;
    v73 = v68;
    if ( a6 != 7 )
    {
      v15 = a5;
      if ( *(_DWORD *)(v10 + 24) != a5 )
        goto LABEL_12;
      if ( v68 || *(_QWORD *)(v10 + 32) )
      {
        v16 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v10 + 32);
        if ( !v16 || !v68 )
          goto LABEL_12;
        if ( v16 != (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v68 )
        {
          v59 = *v16;
          v71 = 0LL;
          v70 = 0LL;
          if ( (*v59)(v16, &GUID_00000000_0000_0000_c000_000000000046, &v71) < 0 )
            goto LABEL_12;
          v60 = (**v14)(v14, &GUID_00000000_0000_0000_c000_000000000046, &v70);
          if ( v60 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
          if ( v60 < 0 || v71 != v70 )
          {
LABEL_12:
            if ( (a7 & 1) == 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10 + 32);
LABEL_62:
              *(_DWORD *)(v10 + 24) = v15;
              goto LABEL_63;
            }
            v17 = (RTL_SRWLOCK *)(v10 + 48);
            v64 = 0LL;
            AcquireSRWLockShared_0((PSRWLOCK)(v10 + 48));
            v64 = 0LL;
            v18 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
            v72 = v18;
            v19 = v18;
            if ( !v18 )
            {
              Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v72);
              v22 = -2147024882;
              goto LABEL_38;
            }
            Microsoft::WRL::FtmBase::FtmBase(v18);
            ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Microsoft::WRL::FtmBase *)((char *)v19 + 32));
            v20 = Microsoft::WRL::Details::ModuleBase::module_;
            *((_DWORD *)v19 + 11) = 1;
            *(_QWORD *)v19 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
            *((_QWORD *)v19 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
            if ( v20 )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v20 + 8LL))(v20);
            v75 = v19;
            *(_QWORD *)v19 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
            *((_QWORD *)v19 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
            *((_QWORD *)v19 + 6) = 0LL;
            *((_QWORD *)v19 + 7) = 0LL;
            *((_QWORD *)v19 + 8) = 0LL;
            *((_QWORD *)v19 + 9) = 0LL;
            v21 = *(_QWORD *)(v10 + 64);
            v72 = 0LL;
            if ( !v21 )
              goto LABEL_34;
            v22 = -2147024774;
            if ( v21 > 0xFFFFFFFE )
            {
LABEL_102:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                95LL,
                (__int64)"shell\\lib\\gitreglist.cpp",
                (const char *)(unsigned int)v22);
LABEL_103:
              Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v75);
              Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v72);
              goto LABEL_38;
            }
            v23 = 0LL;
            v82 = (0 * (unsigned __int128)2uLL) >> 64;
            if ( is_mul_ok(0LL, 2uLL) )
            {
              v24 = v21;
              v83 = (v21 * (unsigned __int128)8uLL) >> 64;
              v25 = 8 * v21;
              if ( !is_mul_ok(v21, 8uLL) )
              {
                v22 = -2147024362;
                goto LABEL_26;
              }
              v26 = (char *)CoTaskMemRealloc(0LL, 8 * v21);
              if ( v26 )
              {
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  v27 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v26);
                  ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
                  if ( v27 > v25 )
                    memset_0(&v26[v25], 0, v27 - v25);
                  v15 = a5;
                }
                v22 = 0;
                *((_QWORD *)v19 + 6) = v26;
                *((_QWORD *)v19 + 9) = v24;
LABEL_26:
                if ( v22 >= 0 )
                {
                  v28 = *(__int64 **)(v10 + 56);
                  v29 = &v28[*(_QWORD *)(v10 + 64)];
                  if ( v28 != v29 )
                  {
                    while ( 1 )
                    {
                      v30 = *((_QWORD *)v19 + 7);
                      if ( v30 == *((_QWORD *)v19 + 9) )
                      {
                        v22 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_EnsureCapacity(
                                (__int64)v19 + 48,
                                v30 + 1,
                                (void *)v21);
                        if ( v22 < 0 )
                          break;
                      }
                      v21 = *((_QWORD *)v19 + 6) + 8 * (*((_QWORD *)v19 + 7))++;
                      if ( v21 )
                      {
                        v31 = *v28;
                        *(_QWORD *)v21 = *v28;
                        if ( v31 )
                          (*(void (__fastcall **)(__int64, __int64, unsigned __int64, __int64))(*(_QWORD *)v31 + 8LL))(
                            v31,
                            v30,
                            v21,
                            v23);
                      }
                      if ( ++v28 == v29 )
                        goto LABEL_33;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      99LL,
                      (__int64)"shell\\lib\\gitreglist.cpp",
                      (const char *)(unsigned int)v22);
                    v17 = (RTL_SRWLOCK *)(v10 + 48);
                    goto LABEL_103;
                  }
LABEL_33:
                  v17 = (RTL_SRWLOCK *)(v10 + 48);
LABEL_34:
                  v32 = **(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, CGITCallbackArray **))v19;
                  if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
                    v33 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                            v19,
                            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                            &v64);
                  else
                    v33 = v32(v19, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v64);
                  v22 = v33;
                  v34 = *(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, CGITCallbackArray **))v19;
                  v75 = 0LL;
                  v35 = (void (__fastcall *)(Microsoft::WRL::FtmBase *))v34[2];
                  if ( (char *)v35 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v19);
                  else
                    v35(v19);
LABEL_38:
                  ReleaseSRWLockShared_0(v17);
                  if ( v22 >= 0 )
                  {
                    v36 = v64;
                    v37 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v64 + 24LL);
                    if ( v37 == CGITCallbackArray::GetCount )
                    {
                      Count = CGITCallbackArray::GetCount(v64, v65);
                    }
                    else
                    {
                      Count = v37(v64, v65);
                      v36 = v64;
                    }
                    if ( Count < 0 || !v65[0] )
                      goto LABEL_59;
                    v39 = *(_QWORD *)(v10 + 32);
                    v40 = *(_DWORD *)(v10 + 24);
                    if ( v39 )
                    {
                      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v39 + 8LL))(*(_QWORD *)(v10 + 32));
                      v36 = v64;
                    }
                    v78 = v73;
                    v79 = a6;
                    v76 = v40;
                    v77 = v15;
                    v80 = v36;
                    if ( v36 )
                      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v36 + 8LL))(v36);
                    v41 = v65[0];
                    v81 = v65[0];
                    CurrentThreadId = GetCurrentThreadId();
                    v43 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
                    v44 = 0LL;
                    v45 = v43;
                    if ( v43 )
                    {
                      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v43);
                      *(_QWORD *)v45 = &off_1803FC198;
                      v45[5] = a5;
                      *((_QWORD *)v45 + 3) = v73;
                      v45[8] = a6;
                      v45[4] = v40;
                      *((_QWORD *)v45 + 5) = v36;
                      if ( v36 )
                        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v36 + 8LL))(v36);
                      v45[12] = v41;
                      v44 = v45;
                    }
                    v62 = 0LL;
                    v84 = 0LL;
                    v61 = v44;
                    Windows::Internal::ComTaskPool::RunTask(0LL, 2LL, CurrentThreadId);
                    if ( v44 )
                    {
                      v46 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v44 + 16LL);
                      if ( (char *)v46 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
                        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v44);
                      else
                        v46(v44);
                    }
                    if ( v36 )
                    {
                      v47 = *(_QWORD *)v36;
                      v80 = 0LL;
                      (*(void (__fastcall **)(CGITCallbackArray *))(v47 + 16))(v36);
                    }
                    if ( v39 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
                  }
                  v36 = v64;
LABEL_59:
                  if ( v36 )
                  {
                    v64 = 0LL;
                    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v36 + 16LL))(v36);
                  }
                  v10 = a1;
                  Microsoft::WRL::ComPtr<IUnknown>::operator=(a1 + 32, v73);
                  v8 = a2;
                  v15 = a5;
                  goto LABEL_62;
                }
                goto LABEL_101;
              }
              v22 = -2147024882;
            }
            else
            {
              v22 = -2147024362;
            }
LABEL_101:
            v17 = (RTL_SRWLOCK *)(v10 + 48);
            goto LABEL_102;
          }
        }
      }
    }
LABEL_63:
    v12 = v63;
LABEL_64:
    v48 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v48)[2])(v48);
    }
    v63 = ++v12;
  }
  while ( v12 < (unsigned int)v67 );
  v11 = v66;
  v9 = a4;
LABEL_68:
  v49 = a7;
  v50 = a6;
LABEL_69:
  if ( v11 )
  {
    v66 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v11->Release)(v11);
  }
  v51 = a5;
LABEL_72:
  v52 = *(IUnknown **)(v10 - 72);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v52, &stru_180454080, &GUID_9c89efc7_3c2d_4913_897f_dd317f677138, &ppvOut) >= 0 )
  {
    v53 = *(void (__fastcall **)(void *, __int64 *, __int64, __int64, _DWORD *, __int64, int))(*(_QWORD *)ppvOut + 24LL);
    LODWORD(v62) = v50;
    LODWORD(v61) = v51;
    if ( (char *)v53 == (char *)CApplicationTargetingTracker::HandleActivation )
      CApplicationTargetingTracker::HandleActivation(ppvOut, v8, a3, v9, v61, v62, a7);
    else
      v53(ppvOut, v8, a3, v9, v61, v62, v49);
  }
  v54 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v54 + 16LL))(v54);
  }
  return 0LL;
}
