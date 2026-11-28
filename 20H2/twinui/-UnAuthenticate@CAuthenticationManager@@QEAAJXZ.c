/*
 * XREFs of ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x180199308
 * Callers:
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x180193350 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d56c01166d7d72f242fdbf39f9a75f3___ @ 0x1801967A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d56c01166d7d72f242fdbf39f9a75f3___.c)
 */

__int64 __fastcall CAuthenticationManager::UnAuthenticate(CAuthenticationManager *this)
{
  CAuthenticationManager *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  CAuthenticationManager *v5; // [rsp+30h] [rbp+8h] BYREF
  CAuthenticationManager *v6; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 15) = 0;
  v1 = this;
  v6 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
  v5 = v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v5);
  LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_2d56c01166d7d72f242fdbf39f9a75f3___(
                  v3,
                  v2,
                  *((_DWORD *)v1 + 14),
                  &v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v1;
}
