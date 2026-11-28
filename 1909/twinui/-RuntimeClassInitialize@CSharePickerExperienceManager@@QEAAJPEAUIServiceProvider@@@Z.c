/*
 * XREFs of ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180217E0C
 * Callers:
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1802169E8 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18004A20C (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18004CB7C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18004F190 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::RuntimeClassInitialize(
        CSharePickerExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 v8; // rax
  HSTRING_HEADER v9; // [rsp+38h] [rbp-60h] BYREF
  HSTRING v10; // [rsp+50h] [rbp-48h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-40h] BYREF
  HSTRING v12; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v9,
    L"Windows.Internal.ShellExperience.SharePicker",
    0x2Du,
    0x2Cu);
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         (HSTRING *)this + 47,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v12,
         v10);
  v12 = 0LL;
  v10 = 0LL;
  if ( v4 < 0 )
  {
    v6 = 116LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v9, (const WCHAR **)off_1804AD678, v5);
  v4 = CSingleViewShellExperience::AddTestAumid(
         (CSharePickerExperienceManager *)((char *)this + 376),
         *(HSTRING *)(v8 + 24));
  v10 = 0LL;
  if ( v4 < 0 )
  {
    v6 = 117LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 10, (__int64)a2);
  return 0LL;
}
