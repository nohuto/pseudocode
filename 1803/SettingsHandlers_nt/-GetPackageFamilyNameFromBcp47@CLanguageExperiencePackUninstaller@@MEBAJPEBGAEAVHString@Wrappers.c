/*
 * XREFs of ?GetPackageFamilyNameFromBcp47@CLanguageExperiencePackUninstaller@@MEBAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180054EB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     IsGetLanguageOverlayPackageFamilyNamePresent @ 0x18001CD64 (IsGetLanguageOverlayPackageFamilyNamePresent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180090DD4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall CLanguageExperiencePackUninstaller::GetPackageFamilyNameFromBcp47(
        CLanguageExperiencePackUninstaller *this,
        const unsigned __int16 *a2,
        struct Microsoft::WRL::Wrappers::HString *a3)
{
  signed int LanguageOverlayPackageFamilyName; // ebx
  __int64 v6; // rdx
  unsigned __int64 v8; // rax
  unsigned int v9; // r8d
  unsigned __int16 v10[72]; // [rsp+20h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(v10, 0, 0x82uLL);
  if ( !IsGetLanguageOverlayPackageFamilyNamePresent() )
  {
    LanguageOverlayPackageFamilyName = -2147467263;
    v6 = 25LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackuninstaller.cpp",
      (const char *)(unsigned int)LanguageOverlayPackageFamilyName,
      *(int *)v10);
    return (unsigned int)LanguageOverlayPackageFamilyName;
  }
  LanguageOverlayPackageFamilyName = GetLanguageOverlayPackageFamilyName(a2, 0LL, v10, 64LL);
  if ( LanguageOverlayPackageFamilyName < 0 )
  {
    v6 = 26LL;
    goto LABEL_3;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( v10[v8] );
  v9 = -1;
  if ( v8 <= 0xFFFFFFFF )
    v9 = v8;
  LanguageOverlayPackageFamilyName = v8 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v8 <= 0xFFFFFFFF )
    LanguageOverlayPackageFamilyName = Microsoft::WRL::Wrappers::HString::Set(a3, v10, v9);
  if ( LanguageOverlayPackageFamilyName < 0 )
  {
    v6 = 27LL;
    goto LABEL_3;
  }
  return 0LL;
}
