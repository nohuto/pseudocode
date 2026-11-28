/*
 * XREFs of ??1ShellExperienceListener@@QEAA@XZ @ 0x180113A88
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x1800781F4 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 *     _std::_Uninit_move_ShellExperienceListener___ShellExperienceListener___std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$1 @ 0x1800E0387 (_std--_Uninit_move_ShellExperienceListener___ShellExperienceListener___std--allocator_ShellExper.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x180113330 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceListener::~ShellExperienceListener(ShellExperienceListener *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
