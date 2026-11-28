/*
 * XREFs of ?RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ @ 0x1800428E0
 * Callers:
 *     ??$MakeAndInitialize@VCDesktopPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AED10 (--$MakeAndInitialize@VCDesktopPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopPositioner::RuntimeClassInitialize(CDesktopPositioner *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  SHRegGetBOOLWithREGSAM(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
    L"UseDefaultRestorePosition",
    0,
    &this->_fUseRestoreDefault);
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopPositioner",
         L"HorizontalDropOffset",
         &this->_dwDragCompletedHorizontalOffset) < 0 )
    this->_dwDragCompletedHorizontalOffset = 40;
  prgServices.punk = 0LL;
  prgServices.guidService = GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
         &prgServices,
         1u);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x38u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v2);
  return v3;
}
