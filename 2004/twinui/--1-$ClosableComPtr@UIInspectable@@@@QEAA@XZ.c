/*
 * XREFs of ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x180055C74
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800558C0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$2 @ 0x1800D8F00 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$2.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$9 @ 0x1800D8F20 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(__int64 *a1)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  void (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1;
  if ( *a1 )
  {
    v5 = 0LL;
    v4 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    v4(v2, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v5);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
