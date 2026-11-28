/*
 * XREFs of ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x180095A04
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800061F0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$2 @ 0x180075C28 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$2.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$9 @ 0x180075CA2 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(__int64 *a1)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))*a1)(*a1, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v3);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(a1);
}
