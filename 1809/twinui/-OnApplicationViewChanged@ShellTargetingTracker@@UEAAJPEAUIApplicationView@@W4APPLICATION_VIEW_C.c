/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003B740
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180007854 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18003AD30 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x1800840C4 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  struct IUnknown *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  struct IUnknown *v8; // rcx
  IUnknown_vtbl *v9; // rax
  int v10; // ebx
  int v11; // edx
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v13; // [rsp+28h] [rbp-18h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF

  if ( a3 > 0 )
  {
    if ( a3 <= 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(SRWLock, a1 + 128);
      v6 = *(struct IUnknown **)(a1 + 176);
      if ( v6 && a2 )
      {
        if ( v6 == a2 )
          goto LABEL_24;
        v9 = v6->__vftable;
        v13 = 0LL;
        v12 = 0LL;
        if ( ((int (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))v9->QueryInterface)(
               v6,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v13) >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))a2->QueryInterface)(
                  a2,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v12);
          if ( v10 >= 0 )
            (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 2))(v12);
          (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 2))(v13);
          if ( v10 >= 0 && v13 == v12 )
          {
LABEL_24:
            v11 = *(_DWORD *)(a1 + 184);
            if ( v11 == 1 )
            {
              *(_DWORD *)(a1 + 184) = 0;
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(a1 + 176, 0LL);
              ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
            }
            else
            {
              ShellTargetingTracker::UpdateTarget((struct IUnknown **)(a1 - 120), v11, 0LL);
            }
          }
        }
      }
      v7 = SRWLock[0];
    }
    else
    {
      if ( a3 != 7 )
        return 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, a1 + 128);
      if ( *(_DWORD *)(a1 + 184) != 1 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 176), a2) )
      {
        *(_DWORD *)(a1 + 184) = 1;
        v8 = *(struct IUnknown **)(a1 + 176);
        if ( v8 != a2 )
        {
          if ( a2 )
          {
            ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
            v8 = *(struct IUnknown **)(a1 + 176);
          }
          *(_QWORD *)(a1 + 176) = a2;
          if ( v8 )
            ((void (__fastcall *)(struct IUnknown *))v8->Release)(v8);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
      }
      v7 = v13;
    }
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
  }
  return 0LL;
}
