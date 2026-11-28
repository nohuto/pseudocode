/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801B53D4
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AA8E0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___ @ 0x1801B4724 (Windows--Internal--ComTaskPool--QueueTask__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  CAuthenticationManager *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  CAuthenticationManager *v5; // [rsp+30h] [rbp+8h] BYREF
  CAuthenticationManager *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = this;
  *((_DWORD *)this + 15) = 1;
  v6 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
  v5 = v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v5);
  LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___(
                  v3,
                  v2,
                  *((_DWORD *)v1 + 14),
                  &v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v1;
}
