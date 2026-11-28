/*
 * XREFs of ??$MakeAndInitialize@VCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@@Z @ 0x180073C78
 * Callers:
 *     ?CreateInstance@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800741F0 (-CreateInstance@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@SAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001EFC4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@QEAA@XZ @ 0x180073D44 (--0CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection,SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection,>(
        __int64 *a1)
{
  void *v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::CWindowsDefenderSecurityCenterProviderCollection((SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *)v2);
    v7 = v4;
    v6 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 304LL))(v4);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v6);
  return (unsigned int)v3;
}
