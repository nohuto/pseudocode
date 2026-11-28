/*
 * XREFs of ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180032550
 * Callers:
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180032500 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180023FC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F700 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObjectArray@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800321C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObjectArray@@VF.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x180032814 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180032830 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180041B94 (-InternalRelease@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IApplicationView>(
        __int64 a1,
        void *a2,
        __int64 *a3)
{
  int CallbackArray; // eax
  unsigned int v6; // edi
  struct IObjectArray *v7; // rsi
  struct IObjectArray *v8; // r15
  __int64 v9; // r14
  unsigned int v10; // r13d
  void *v11; // rdi
  _DWORD *v12; // rbx
  volatile int *v13; // rdx
  _DWORD *v14; // rax
  int Error; // r13d
  HMODULE *v16; // rbx
  unsigned int (__fastcall *v17)(__int64, volatile int *); // rax
  ULONG (__stdcall *Release)(IObjectArray *); // rax
  __int64 v19; // rcx
  __int128 v21; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall *v22)(); // [rsp+70h] [rbp-9h]
  struct IObjectArray *v23; // [rsp+78h] [rbp-1h] BYREF
  __int64 v24; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HMODULE *v26; // [rsp+E0h] [rbp+67h] BYREF
  HANDLE hObject; // [rsp+E8h] [rbp+6Fh]
  __int64 *v28; // [rsp+F0h] [rbp+77h]
  struct IObjectArray *v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v28 = a3;
  hObject = a2;
  v29 = 0LL;
  CallbackArray = AgileRegistrationList::GetCallbackArray((AgileRegistrationList *)(a1 + 64), &v29);
  v6 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      107LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)CallbackArray);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    return v6;
  }
  else
  {
    v22 =  IVirtualDesktopNotification::`vcall'{56,{flat}};
    v7 = v29;
    v8 = v29;
    v23 = v29;
    if ( v29 )
      ((void (__fastcall *)(struct IObjectArray *))v29->lpVtbl->AddRef)(v29);
    v9 = *a3;
    v24 = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = *(_DWORD *)(a1 + 104);
    v11 = 0LL;
    v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = 0LL;
    v14 = 0LL;
    if ( v12 )
    {
      *(_QWORD *)v12 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
      v12[3] = 1;
      *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        v13 = 0LL;
      }
      *(_QWORD *)v12 = &off_1803FA548;
      *((_QWORD *)v12 + 2) =  IVirtualDesktopNotification::`vcall'{56,{flat}};
      *((_QWORD *)v12 + 3) = 0LL;
      if ( v12 + 6 != (_DWORD *)&v23 )
      {
        *((_QWORD *)v12 + 3) = v7;
        v8 = 0LL;
        v23 = 0LL;
      }
      *((_QWORD *)v12 + 4) = 0LL;
      if ( v12 + 8 != (_DWORD *)&v24 )
      {
        *((_QWORD *)v12 + 4) = v9;
        v9 = 0LL;
        v24 = 0LL;
      }
      v11 = v12;
      v14 = v12;
    }
    if ( v14 )
    {
      hObject = 0LL;
      v26 = 0LL;
      v21 = 0LL;
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::InternalRelease(&v26);
      Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                (HMODULE)hObject,
                0,
                2u,
                v10,
                v11,
                (struct Windows::Internal::ComTaskPool::TaskData **)&v21,
                &v26);
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskList *)&v21);
      if ( Error >= 0 )
      {
        v16 = v26;
        if ( v26 )
        {
          Error = 0;
          if ( WaitForSingleObject(v26[7], 0xFFFFFFFF) == -1 )
            Error = ResultFromKnownLastError();
          if ( (*((_BYTE *)v16 + 132) & 2) == 0 )
          {
            CloseHandle(v16[7]);
            v16[7] = 0LL;
          }
          if ( Error >= 0 )
            Error = *((_DWORD *)v16 + 13);
        }
      }
      if ( hObject )
      {
        AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        if ( !Windows::Internal::ComTaskPool::s_hEventCache )
        {
          Windows::Internal::ComTaskPool::s_hEventCache = hObject;
          hObject = 0LL;
        }
        ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        if ( hObject )
          CloseHandle(hObject);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::InternalRelease(&v26);
      v13 = 0LL;
    }
    else
    {
      Error = -2147024882;
    }
    if ( v11 )
    {
      v17 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v11 + 16LL);
      if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
          (__int64)v11,
          0LL);
      else
        v17((__int64)v11, 0LL);
    }
    if ( v9 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL))(v9, v13);
    }
    if ( v8 )
    {
      v23 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *, volatile int *))v8->lpVtbl->Release)(v8, v13);
    }
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        (const char *)(unsigned int)Error);
    if ( v7 )
    {
      v29 = 0LL;
      Release = v7->lpVtbl->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObjectArray,Microsoft::WRL::FtmBase>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObjectArray,Microsoft::WRL::FtmBase>::Release(
          (__int64)v7,
          v13);
      else
        ((void (__fastcall *)(struct IObjectArray *, volatile int *))Release)(v7, v13);
    }
    v19 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return (unsigned int)Error;
  }
}
