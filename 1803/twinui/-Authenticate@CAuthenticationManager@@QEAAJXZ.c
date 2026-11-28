/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x180144910
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18013AB10 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_57d4762fe9d5c922041adae6df2dfa34_____lambda_57d4762fe9d5c922041adae6df2dfa34___ @ 0x180143F2C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_57d4762fe9d5c.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  unsigned int v2; // edi
  struct Windows::Internal::IComPoolTask **v3; // rax
  struct Windows::Internal::IComPoolTask *v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  CAuthenticationManager *v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  CAuthenticationManager *v10; // [rsp+60h] [rbp+30h] BYREF
  struct Windows::Internal::IComPoolTask *v11; // [rsp+68h] [rbp+38h] BYREF

  *((_DWORD *)this + 15) = 1;
  v10 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v2 = *((_DWORD *)this + 14);
  v3 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_57d4762fe9d5c922041adae6df2dfa34_____lambda_57d4762fe9d5c922041adae6df2dfa34___(
                                                    &v9,
                                                    &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v9;
  v11 = v4;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v2, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v6;
}
