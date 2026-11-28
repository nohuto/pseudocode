/*
 * XREFs of ?TaskRemoved@CShareFlow@@UEAAJPEBEI@Z @ 0x180389E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShareFlow::TaskRemoved(CShareFlow *this, const unsigned __int8 *a2, int a3)
{
  HRESULT v4; // ebx
  LPVOID v5; // rbx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  v4 = a3 != 16 ? 0x80070057 : 0;
  if ( a3 == 16 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v5 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      v4 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
             v5,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &v8);
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        v6 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int8 *, __int64 *))(*(_QWORD *)v6 + 48LL))(
               v6,
               a2,
               &v10);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 136LL))(v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}
