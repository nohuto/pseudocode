/*
 * XREFs of ??1ShellExperienceListener@@QEAA@XZ @ 0x18009B9A4
 * Callers:
 *     wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___ @ 0x18009B0BC (wil--ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___.c)
 *     _std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$1 @ 0x18009B3B7 (_std--_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std--allo.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18009CBC0 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18009DAB0 (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x18009DDFC (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceListener::~ShellExperienceListener(ShellExperienceListener *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
