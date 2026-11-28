/*
 * XREFs of ?Compare@CImmersiveAppFinderByMonitor@@QEBAHAEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x18033921C
 * Callers:
 *     ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByMonitor@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803385F8 (--$FindEx@VCImmersiveAppFinderByMonitor@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveAppFinderByMonitor::Compare(struct IUnknown **a1, __int64 *a2, struct IUnknown *a3)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  struct IUnknown *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = 0LL;
  v4 = *a2;
  v5 = -1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 96LL))(v4, &v8) >= 0 )
  {
    v9 = 0LL;
    v6 = v8;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v9);
    (*(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v6 + 232LL))(v6, &v9);
    if ( v9 && (unsigned int)SHIsSameObject(v9, *a1) )
      v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v5;
}
