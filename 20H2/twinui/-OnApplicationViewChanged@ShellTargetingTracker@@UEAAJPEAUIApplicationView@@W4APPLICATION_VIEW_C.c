/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800359E0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800346B4 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180086D6C (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  RTL_SRWLOCK *v6; // rsi
  struct IUnknown *v7; // rcx
  IUnknown_vtbl *v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  struct IUnknown *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 > 0 )
  {
    if ( a3 <= 2 )
    {
      v6 = (RTL_SRWLOCK *)(a1 + 128);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
      v7 = *(struct IUnknown **)(a1 + 176);
      if ( v7 && a2 )
      {
        if ( v7 == a2 )
          goto LABEL_13;
        v8 = v7->__vftable;
        v13 = 0LL;
        v12 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v8->QueryInterface)(
               v7,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v13) >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
                 a2,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v12);
          if ( v9 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          if ( v9 >= 0 && v13 == v12 )
          {
LABEL_13:
            v10 = *(unsigned int *)(a1 + 184);
            if ( (_DWORD)v10 == 1 )
              v10 = 0LL;
            ShellTargetingTracker::UpdateTarget(a1 - 120, v10, 0LL);
          }
        }
      }
    }
    else
    {
      if ( a3 != 7 )
        return 0LL;
      v6 = (RTL_SRWLOCK *)(a1 + 128);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
      if ( *(_DWORD *)(a1 + 184) != 1 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 176), a2) )
      {
        *(_DWORD *)(a1 + 184) = 1;
        v11 = *(struct IUnknown **)(a1 + 176);
        if ( v11 != a2 )
        {
          if ( a2 )
          {
            ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
            v11 = *(struct IUnknown **)(a1 + 176);
          }
          *(_QWORD *)(a1 + 176) = a2;
          if ( v11 )
            ((void (__fastcall *)(struct IUnknown *))v11->Release)(v11);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
      }
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
  }
  return 0LL;
}
