/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180011B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000B2F4 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1800119C0 (-_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180011AAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180011AD0 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IWpnPlatform *v8; // rbx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // eax
  unsigned __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-20h]
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IWpnPlatform *v23; // [rsp+70h] [rbp+30h] BYREF

  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  wil::srwlock::lock_shared((RTL_SRWLOCK *)this + 10, &v21);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 11);
  v23 = (struct IWpnPlatform *)*((_QWORD *)this + 11);
  v8 = v23;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
  if ( v8
    || (v9 = CNotificationManager::_InitializeNotificationPlatform(
               (CNotificationManager *)((char *)this - 80),
               (LPVOID *)&v23),
        v10 = v9,
        v9 >= 0) )
  {
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v9,
      v19);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (unsigned int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v10,
      v19);
    goto LABEL_11;
  }
  v20 = 0LL;
  v11 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(&v23, &v20);
  v10 = v11;
  if ( v11 < 0 )
  {
    v15 = 223LL;
LABEL_26:
    v18 = (unsigned int)v11;
    goto LABEL_27;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v20 + 24LL))(
          v20,
          a2,
          a3,
          a4);
  v10 = v12;
  if ( v12 == -2147417848 || (v13 = v12 + 2147023179, v13 <= 9) && (v16 = 545, _bittest(&v16, v13)) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
    v23 = 0LL;
    wil::srwlock::lock_exclusive((char *)this + 80, &v21);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v21);
    v17 = CNotificationManager::_InitializeNotificationPlatform(
            (CNotificationManager *)((char *)this - 80),
            (LPVOID *)&v23);
    v10 = v17;
    if ( v17 >= 0 )
      v10 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (unsigned int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)(unsigned int)v17,
        v19);
    if ( v10 < 0 )
    {
      v18 = (unsigned int)v10;
      v15 = 229LL;
      goto LABEL_27;
    }
    v11 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(&v23, &v20);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 230LL;
      goto LABEL_26;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v20 + 24LL))(
            v20,
            a2,
            a3,
            a4);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 231LL;
      goto LABEL_26;
    }
  }
  else if ( v10 < 0 )
  {
    v18 = (unsigned int)v10;
    v15 = 235LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)v18,
      v19);
    goto LABEL_10;
  }
  v10 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v10;
}
