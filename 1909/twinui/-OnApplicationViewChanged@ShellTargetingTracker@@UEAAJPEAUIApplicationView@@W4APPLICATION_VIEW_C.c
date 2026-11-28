/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18002F540
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18002DAB0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180077170 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  struct IUnknown *v6; // rcx
  IUnknown_vtbl *v7; // rax
  int v8; // ebx
  RTL_SRWLOCK *v9; // rcx
  struct IUnknown *v10; // rcx
  __int64 v11; // rdx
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
        v7 = v6->__vftable;
        v13 = 0LL;
        v12 = 0LL;
        if ( ((int (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))v7->QueryInterface)(
               v6,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v13) >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))a2->QueryInterface)(
                 a2,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v12);
          if ( v8 >= 0 )
            (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 2))(v12);
          (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 2))(v13);
          if ( v8 >= 0 && v13 == v12 )
          {
LABEL_24:
            v11 = *(unsigned int *)(a1 + 184);
            if ( (_DWORD)v11 == 1 )
              v11 = 0LL;
            ShellTargetingTracker::UpdateTarget(a1 - 120, v11, 0LL);
          }
        }
      }
      v9 = SRWLock[0];
    }
    else
    {
      if ( a3 != 7 )
        return 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, a1 + 128);
      if ( *(_DWORD *)(a1 + 184) != 1 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 176), a2) )
      {
        *(_DWORD *)(a1 + 184) = 1;
        v10 = *(struct IUnknown **)(a1 + 176);
        if ( v10 != a2 )
        {
          if ( a2 )
          {
            ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
            v10 = *(struct IUnknown **)(a1 + 176);
          }
          *(_QWORD *)(a1 + 176) = a2;
          if ( v10 )
            ((void (__fastcall *)(struct IUnknown *))v10->Release)(v10);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
      }
      v9 = v13;
    }
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
  }
  return 0LL;
}
