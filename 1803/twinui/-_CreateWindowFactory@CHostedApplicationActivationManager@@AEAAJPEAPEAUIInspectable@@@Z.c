/*
 * XREFs of ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1800B8EF4
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x1800B9078 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivationManager@@PEAVWeakRef@01@@Z @ 0x1800B6C70 (--$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::_CreateWindowFactory(
        CHostedApplicationActivationManager *this,
        struct IInspectable **a2)
{
  int Error; // ebx
  __int64 *v5; // rax
  __int64 v6; // rcx
  char v8; // [rsp+70h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+30h] BYREF
  __int64 v10; // [rsp+80h] [rbp+38h] BYREF
  __int64 v11; // [rsp+88h] [rbp+40h] BYREF

  *a2 = 0LL;
  Error = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 25) + 32LL))(*((_QWORD *)this + 25), &v11);
  if ( Error >= 0 )
  {
    if ( (unsigned int)GetWindowBand(v11, &v8) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v10 = 0LL;
      ppv = &v10;
      v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppv);
      Error = Microsoft::WRL::AsWeak<CHostedApplicationActivationManager>((__int64)this, v5);
      if ( Error >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Error = CoCreateInstance(&CLSID_HostedWindowFactory, 0LL, 1u, &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d, &ppv);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(LPVOID, __int64, char *, __int64, char *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    v10,
                    (char *)this + 140,
                    v11,
                    (char *)this + 172);
          if ( Error >= 0 )
            Error = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IInspectable **))ppv)(
                      ppv,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a2);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      v6 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)Error;
}
