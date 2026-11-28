/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x180134A10
 * Callers:
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x180140410 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e_____lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x1801341A8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0ec8bffbc229f.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  struct Windows::Internal::IComPoolTask **v5; // rax
  struct Windows::Internal::IComPoolTask *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Internal::IComPoolTask *v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e_____lambda_0ec8bffbc229fcaa41d92656f7bcf71e___(
                                                    &v10,
                                                    a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v10;
  v11 = v6;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v8;
}
