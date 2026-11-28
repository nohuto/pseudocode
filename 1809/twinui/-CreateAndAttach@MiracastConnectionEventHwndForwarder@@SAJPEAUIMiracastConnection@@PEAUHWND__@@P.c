/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x18037E6EC
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18037E520 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x18037F7C0 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801155E8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801155E8.c)
 *     ??0MiracastConnectionEventHwndForwarder@@QEAA@XZ @ 0x18037E004 (--0MiracastConnectionEventHwndForwarder@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18037EAA8 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x18037F490 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        struct IMiracastConnection *a1,
        HWND a2,
        struct IMiracastConnectionEventHwndForwarder **a3)
{
  MiracastConnectionEventHwndForwarder *v6; // rax
  int v7; // ebx
  MiracastConnectionEventHwndForwarder *v8; // rax
  volatile int *v9; // rdx
  MiracastConnectionEventHwndForwarder *v10; // r10
  MiracastConnectionEventHwndForwarder *v11; // rbx
  MiracastConnectionEventHwndForwarder *v12; // rax
  __int64 v14[2]; // [rsp+30h] [rbp-10h] BYREF
  MiracastConnectionEventHwndForwarder *v15; // [rsp+70h] [rbp+30h] BYREF
  MiracastConnectionEventHwndForwarder *v16; // [rsp+78h] [rbp+38h] BYREF

  v16 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v16);
  v16 = 0LL;
  v6 = (MiracastConnectionEventHwndForwarder *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder(v6);
    v15 = v8;
    v10 = v8;
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef(
        (__int64)v8,
        v9);
    v16 = v10;
    Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v15);
    v11 = v16;
    if ( *((struct IMiracastConnection **)v16 + 7) != a1 )
    {
      v14[0] = (__int64)a1;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v14);
      v14[0] = *((_QWORD *)v11 + 7);
      *((_QWORD *)v11 + 7) = a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
      v11 = v16;
    }
    *((_QWORD *)v11 + 13) = a2;
    v7 = (*(__int64 (__fastcall **)(_QWORD, MiracastConnectionEventHwndForwarder *, __int64, MiracastConnectionEventHwndForwarder **))(**((_QWORD **)v16 + 7) + 32LL))(
           *((_QWORD *)v16 + 7),
           v16,
           (__int64)v16 + 112,
           &v15);
    if ( v7 >= 0 )
    {
      v12 = v16;
      v16 = 0LL;
      *a3 = (struct IMiracastConnectionEventHwndForwarder *)(((unsigned __int64)v12 + 8) & -(__int64)(v12 != 0LL));
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)((char *)v16 + 8));
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v15);
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v16);
  return (unsigned int)v7;
}
