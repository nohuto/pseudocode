/*
 * XREFs of ?RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005ABF4
 * Callers:
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18005AB50 (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180055C88 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExpansionExperienceManager::RuntimeClassInitialize(HSTRING *this, struct IServiceProvider *a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING_HEADER v9; // [rsp+38h] [rbp-50h] BYREF
  HSTRING v10; // [rsp+50h] [rbp-38h]
  _BYTE v11[24]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v9,
    L"Windows.Internal.ShellExperience.Expansion",
    0x2Bu,
    0x2Au);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v11, (const WCHAR **)&off_18044DF30, v4);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         this + 6,
         (struct IWeakReferenceSource *)((unsigned __int64)(this + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         *(HSTRING *)(v5 + 24),
         v10);
  v7 = v6;
  v12 = 0LL;
  v10 = 0LL;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\expansionexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
