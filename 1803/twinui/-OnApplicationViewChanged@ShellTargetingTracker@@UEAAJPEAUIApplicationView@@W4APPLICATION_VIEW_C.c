/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180023A60
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023790 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180093CC4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  struct IUnknown *v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  struct IUnknown *v7; // rcx
  IUnknown_vtbl *v8; // rax
  int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v14; // [rsp+28h] [rbp-18h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF

  if ( a3 > 0 )
  {
    if ( a3 <= 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(SRWLock, a1 + 128);
      v7 = *(struct IUnknown **)(a1 + 176);
      if ( v7 && a2 )
      {
        if ( v7 == a2 )
          goto LABEL_24;
        v8 = v7->__vftable;
        v14 = 0LL;
        v13 = 0LL;
        if ( ((int (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))v8->QueryInterface)(
               v7,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v14) >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))a2->QueryInterface)(
                 a2,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v13);
          if ( v9 >= 0 )
            (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 2))(v13);
          (*((void (__fastcall **)(RTL_SRWLOCK *))v14->Ptr + 2))(v14);
          if ( v9 >= 0 && v14 == v13 )
          {
LABEL_24:
            v11 = *(unsigned int *)(a1 + 184);
            if ( (_DWORD)v11 == 1 )
            {
              *(_DWORD *)(a1 + 184) = 0;
              v12 = *(_QWORD *)(a1 + 176);
              if ( v12 )
              {
                *(_QWORD *)(a1 + 176) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
            }
            else
            {
              ShellTargetingTracker::UpdateTarget(a1 - 120, v11, 0LL);
            }
          }
        }
      }
      v6 = SRWLock[0];
    }
    else
    {
      if ( a3 != 7 )
        return 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v14, a1 + 128);
      if ( *(_DWORD *)(a1 + 184) != 1 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 176), a2) )
      {
        *(_DWORD *)(a1 + 184) = 1;
        v5 = *(struct IUnknown **)(a1 + 176);
        if ( v5 != a2 )
        {
          if ( a2 )
          {
            ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
            v5 = *(struct IUnknown **)(a1 + 176);
          }
          *(_QWORD *)(a1 + 176) = a2;
          if ( v5 )
            ((void (__fastcall *)(struct IUnknown *))v5->Release)(v5);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
      }
      v6 = v14;
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
  }
  return 0LL;
}
