/*
 * XREFs of ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180262AE8
 * Callers:
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A6144 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801A7000 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x1802656B4 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ThemeAppModelWrapper::FindAllThemes(__int64 *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdx
  _BYTE v8[32]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 297LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !*a1 )
  {
    v3 = -2147467261;
    v4 = 298LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v6 = *a1;
  v7 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     (__int64)v8,
                     (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId)
                 + 24);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v6 + 128LL))(v6, v7, a2);
  if ( v3 < 0 )
  {
    v4 = 300LL;
    goto LABEL_3;
  }
  return 0LL;
}
