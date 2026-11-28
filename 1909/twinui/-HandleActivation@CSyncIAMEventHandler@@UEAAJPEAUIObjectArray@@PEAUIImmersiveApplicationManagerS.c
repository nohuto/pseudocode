/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180023F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A898 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180021E00 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180022220 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023280 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800B0AD5 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800B0B05 (AcquireSRWLockShared_0.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4338 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // r13d
  struct IUnknown *v15; // rbx
  unsigned int v16; // edi
  unsigned int v17; // r12d
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v21; // rcx
  int v22; // r15d
  int v23; // ebx
  IUnknown *v24; // rcx
  void *v25; // rcx
  Microsoft::WRL::FtmBase *v27; // rax
  Microsoft::WRL::FtmBase *v28; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v29; // rcx
  _QWORD *v30; // r8
  __int64 v31; // rbx
  int v32; // r15d
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rax
  char *v36; // r15
  __int64 *v37; // rdi
  __int64 *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rdi
  int v43; // ebx
  __int64 *v44; // r15
  _QWORD *v45; // rbx
  int v46; // ecx
  __int64 v47; // rax
  __int64 *v48; // rcx
  struct IUnknown **v49; // rax
  int (__fastcall **v50)(_QWORD, GUID *, __int64 *); // rax
  int v51; // ebx
  _QWORD *v52; // [rsp+20h] [rbp-D1h]
  __int64 v53; // [rsp+28h] [rbp-C9h]
  Microsoft::WRL::FtmBase *v54; // [rsp+40h] [rbp-B1h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-B1h]
  struct IUnknown *v56; // [rsp+48h] [rbp-A9h] BYREF
  unsigned __int64 v57; // [rsp+50h] [rbp-A1h]
  __int64 *v58; // [rsp+58h] [rbp-99h] BYREF
  int v59; // [rsp+60h] [rbp-91h] BYREF
  int v60; // [rsp+64h] [rbp-8Dh]
  Microsoft::WRL::FtmBase *v61; // [rsp+68h] [rbp-89h] BYREF
  __int64 v62; // [rsp+70h] [rbp-81h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-79h] BYREF
  __int64 v64; // [rsp+80h] [rbp-71h] BYREF
  __int64 v65; // [rsp+88h] [rbp-69h] BYREF
  __int64 v66; // [rsp+90h] [rbp-61h]
  char *v67; // [rsp+98h] [rbp-59h]
  LPMALLOC ppMalloc; // [rsp+A0h] [rbp-51h] BYREF
  Microsoft::WRL::FtmBase *v69; // [rsp+A8h] [rbp-49h] BYREF
  unsigned __int64 v70; // [rsp+B0h] [rbp-41h]
  int v71; // [rsp+B8h] [rbp-39h]
  int v72; // [rsp+BCh] [rbp-35h]
  __int64 v73; // [rsp+C0h] [rbp-31h]
  unsigned int v74; // [rsp+C8h] [rbp-29h]
  __int64 *v75; // [rsp+D0h] [rbp-21h]
  int v76; // [rsp+D8h] [rbp-19h]
  __int64 v77; // [rsp+E0h] [rbp-11h]
  __int64 v78; // [rsp+E8h] [rbp-9h]
  __int64 v79; // [rsp+F0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]
  unsigned int v81; // [rsp+148h] [rbp+57h] BYREF
  __int64 v82; // [rsp+150h] [rbp+5Fh]
  __int64 v83; // [rsp+158h] [rbp+67h]

  v83 = a4;
  v82 = a3;
  v7 = a4;
  v8 = a3;
  if ( a2 )
  {
    v11 = *a2;
    v81 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v11 + 24))(a2, &v81);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        (const char *)(unsigned int)v12,
        (int)v52);
      return v13;
    }
    v14 = a5;
    v15 = 0LL;
    v56 = 0LL;
    if ( v7 )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IUnknown **))(*a2 + 32))(
             a2,
             0LL,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v56) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, struct IUnknown *, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, v7, v56, 0LL);
      v15 = v56;
      if ( v56 )
      {
        v22 = a6;
        if ( a6 == 7 )
          goto LABEL_18;
        v49 = (struct IUnknown **)(a1 + 32);
        if ( *(_DWORD *)(a1 + 24) == v14 )
        {
          if ( (unsigned int)SHIsSameObject(*v49, v56) )
          {
            v15 = v56;
            goto LABEL_18;
          }
          v49 = (struct IUnknown **)(a1 + 32);
        }
        if ( (a7 & 1) != 0 )
        {
          CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, v14, (__int64)v15, v22);
          Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(a1 + 32), (__int64)v15);
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v49);
        }
        v15 = v56;
        *(_DWORD *)(a1 + 24) = v14;
LABEL_18:
        if ( v15 )
        {
          v56 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v15->Release)(v15);
        }
        v23 = a7;
        v8 = v82;
        goto LABEL_21;
      }
    }
    v16 = 0;
    v60 = 0;
    if ( !v81 )
      goto LABEL_17;
    v17 = a6;
LABEL_6:
    v18 = *a2;
    v62 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v18 + 32))(
           a2,
           v16,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v62) < 0 )
      goto LABEL_13;
    v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v62;
    v66 = v62;
    if ( v17 == 7 )
      goto LABEL_13;
    if ( *(_DWORD *)(a1 + 24) == v14 )
    {
      if ( !v62 && !*(_QWORD *)(a1 + 32) )
        goto LABEL_13;
      v20 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
      if ( v20 && v62 )
      {
        if ( v20 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v62 )
          goto LABEL_13;
        v50 = *v20;
        v65 = 0LL;
        v64 = 0LL;
        if ( (*v50)(v20, &GUID_00000000_0000_0000_c000_000000000046, &v65) >= 0 )
        {
          v51 = (**v19)(v19, &GUID_00000000_0000_0000_c000_000000000046, &v64);
          if ( v51 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
          if ( v51 >= 0 && v65 == v64 )
            goto LABEL_13;
        }
      }
    }
    if ( (a7 & 1) == 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 32));
      goto LABEL_76;
    }
    v58 = 0LL;
    AcquireSRWLockShared_0((PSRWLOCK)(a1 + 48));
    v58 = 0LL;
    v27 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v54 = v27;
    v28 = v27;
    v61 = v27;
    if ( !v27 )
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v61);
      v32 = -2147024882;
      goto LABEL_56;
    }
    Microsoft::WRL::FtmBase::FtmBase(v27);
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Microsoft::WRL::FtmBase *)((char *)v28 + 32));
    v29 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v28 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v28 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v28 + 11) = 1;
    if ( v29 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v29 + 8LL))(v29);
    v69 = v28;
    *(_QWORD *)v28 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v28 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v28 + 6) = 0LL;
    *((_QWORD *)v28 + 7) = 0LL;
    *((_QWORD *)v28 + 8) = 0LL;
    *((_QWORD *)v28 + 9) = 0LL;
    v30 = *(_QWORD **)(a1 + 64);
    v61 = 0LL;
    if ( !v30 )
      goto LABEL_55;
    v31 = (__int64)v28 + 48;
    v32 = -2147024774;
    if ( (unsigned __int64)v30 > 0xFFFFFFFE )
      goto LABEL_104;
    v33 = *((_QWORD *)v28 + 9);
    if ( (unsigned __int64)v30 > v33 )
    {
      v77 = (v33 * (unsigned __int128)2uLL) >> 64;
      v34 = 2 * v33;
      if ( !is_mul_ok(v33, 2uLL) )
      {
        v32 = -2147024362;
        goto LABEL_104;
      }
      if ( v33 > 0x1000 )
        v34 = v33 + 4096;
      if ( (unsigned __int64)v30 <= v34 )
        v35 = v34;
      else
        v35 = (unsigned __int64)v30;
      if ( v35 > 0xFFFFFFFE )
      {
        v34 = 4294967294LL;
      }
      else if ( (unsigned __int64)v30 > v34 )
      {
        v34 = (unsigned __int64)v30;
      }
      v78 = (v34 * (unsigned __int128)8uLL) >> 64;
      v57 = 8 * v34;
      if ( is_mul_ok(v34, 8uLL) )
      {
        v67 = (char *)CoTaskMemRealloc(*(LPVOID *)v31, 8 * v34);
        v36 = v67;
        if ( !v67 )
        {
          v32 = -2147024882;
LABEL_104:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5F,
            (unsigned int)"shell\\lib\\gitreglist.cpp",
            (const char *)(unsigned int)v32,
            (int)v52);
          goto LABEL_105;
        }
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v70 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v36);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          v30 = (_QWORD *)v70;
          if ( v70 > v57 )
            memset_0(&v36[v57], 0, v70 - v57);
        }
        v32 = 0;
        *(_QWORD *)v31 = v67;
        *(_QWORD *)(v31 + 24) = v34;
      }
      else
      {
        v32 = -2147024362;
      }
      if ( v32 < 0 )
        goto LABEL_104;
    }
    v37 = *(__int64 **)(a1 + 56);
    v38 = &v37[*(_QWORD *)(a1 + 64)];
    v57 = (unsigned __int64)v38;
    if ( v37 == v38 )
    {
LABEL_54:
      v28 = v54;
LABEL_55:
      v41 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v28)(
              v28,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (__int64 *)&v58);
      v69 = 0LL;
      v32 = v41;
      (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v28 + 16LL))(v28);
      goto LABEL_56;
    }
    while ( 1 )
    {
      v39 = *(_QWORD *)(v31 + 8);
      if ( v39 == *(_QWORD *)(v31 + 24) )
      {
        v32 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                v31,
                v39 + 1,
                v30);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x63,
            (unsigned int)"shell\\lib\\gitreglist.cpp",
            (const char *)(unsigned int)v32,
            (int)v52);
LABEL_105:
          Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v69);
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v61);
LABEL_56:
          ReleaseSRWLockShared_0((PSRWLOCK)(a1 + 48));
          if ( v32 >= 0 && (*(int (__fastcall **)(__int64 *, int *))(*v58 + 24))(v58, &v59) >= 0 && v59 )
          {
            v42 = *(_QWORD *)(a1 + 32);
            v43 = *(_DWORD *)(a1 + 24);
            LODWORD(v57) = v43;
            if ( v42 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
            v44 = v58;
            v71 = v43;
            v72 = v14;
            v73 = v66;
            v74 = v17;
            v75 = v58;
            if ( v58 )
              (*(void (__fastcall **)(__int64 *))(*v58 + 8))(v58);
            LODWORD(v61) = v59;
            v76 = v59;
            CurrentThreadId = GetCurrentThreadId();
            v45 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v45 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v45);
              v46 = v57;
              v45[3] = v66;
              *((_DWORD *)v45 + 4) = v46;
              *((_DWORD *)v45 + 5) = v14;
              *((_DWORD *)v45 + 8) = v17;
              v45[5] = v44;
              if ( v44 )
                (*(void (__fastcall **)(__int64 *))(*v44 + 8))(v44);
              *((_DWORD *)v45 + 12) = (_DWORD)v61;
              *v45 = &off_1804634F0;
            }
            else
            {
              v45 = 0LL;
            }
            HIDWORD(v53) = 0;
            v79 = 0LL;
            v52 = v45;
            SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId);
            if ( v45 )
              (*(void (__fastcall **)(_QWORD *))(*v45 + 16LL))(v45);
            if ( v44 )
            {
              v47 = *v44;
              v75 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v47 + 16))(v44);
            }
            if ( v42 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
          v48 = v58;
          if ( v58 )
          {
            v58 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v48 + 16))(v48);
          }
          Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(a1 + 32), v66);
          v16 = v60;
LABEL_76:
          *(_DWORD *)(a1 + 24) = v14;
LABEL_13:
          v21 = v62;
          if ( v62 )
          {
            v62 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          v60 = ++v16;
          if ( v16 >= v81 )
          {
            v15 = v56;
            v7 = v83;
LABEL_17:
            v22 = a6;
            goto LABEL_18;
          }
          goto LABEL_6;
        }
        v38 = (__int64 *)v57;
      }
      v30 = (_QWORD *)(*(_QWORD *)v31 + 8 * (*(_QWORD *)(v31 + 8))++);
      if ( v30 )
      {
        v40 = *v37;
        *v30 = *v37;
        if ( v40 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
          v38 = (__int64 *)v57;
        }
      }
      if ( ++v37 == v38 )
        goto LABEL_54;
    }
  }
  v23 = a7;
  v22 = a6;
  v14 = a5;
  CSyncIAMEventHandler::_HandleActivationForMonitor(a1 - 88, 0LL, a3, a4, a5, a6, a7);
LABEL_21:
  v24 = *(IUnknown **)(a1 - 72);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v24, &stru_1804C0EF0, &GUID_9c89efc7_3c2d_4913_897f_dd317f677138, &ppvOut) >= 0 )
  {
    LODWORD(v53) = v22;
    LODWORD(v52) = v14;
    (*(void (__fastcall **)(void *, __int64 *, __int64, __int64, _QWORD *, __int64, int))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2,
      v8,
      v7,
      v52,
      v53,
      v23);
  }
  v25 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return 0LL;
}
