/*
 * XREFs of ?SearchForLanguagePackWorker@CLanguageExperiencePackData@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1800585F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     IsGetLanguageOverlayPackageFamilyNamePresent @ 0x18001CD64 (IsGetLanguageOverlayPackageFamilyNamePresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompleteSearch@CLanguageExperiencePackData@@AEAAXPEBGW4WINDOWS_UPDATE_SEARCH_STATUS@@_N@Z @ 0x180056C34 (-CompleteSearch@CLanguageExperiencePackData@@AEAAXPEBGW4WINDOWS_UPDATE_SEARCH_STATUS@@_N@Z.c)
 *     ?IsPackageAvailableToDownload@CLanguageExperiencePackData@@AEAAJPEBG@Z @ 0x180056F1C (-IsPackageAvailableToDownload@CLanguageExperiencePackData@@AEAAJPEBG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180076F58 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLanguageExperiencePackData::SearchForLanguagePackWorker(PTP_CALLBACK_INSTANCE a1, char *a2)
{
  HANDLE *v3; // rbp
  char v4; // r14
  int v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  char **v8; // rbx
  char *v9; // rcx
  int IsPackageAvailableToDownload; // ecx
  int v11; // eax
  char *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void (__fastcall *v15)(_QWORD); // rax
  unsigned __int16 v16[72]; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  memset_0(v16, 0, 0x82uLL);
  v3 = *(HANDLE **)a2;
  v4 = 0;
  v5 = 3;
  v6 = RoInitialize(1LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      186LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  if ( !IsGetLanguageOverlayPackageFamilyNamePresent() )
    MicrosoftTelemetryAssertTriggeredNoArgs(v7);
  v8 = (char **)(a2 + 8);
  if ( *((_QWORD *)a2 + 4) < 8uLL )
    v9 = a2 + 8;
  else
    v9 = *v8;
  if ( (int)GetLanguageOverlayPackageFamilyName(v9, 0LL, v16, 64LL) >= 0 )
  {
    IsPackageAvailableToDownload = CLanguageExperiencePackData::IsPackageAvailableToDownload(
                                     (CLanguageExperiencePackData *)v3,
                                     (const WCHAR *)v16);
    if ( IsPackageAvailableToDownload < 0 )
    {
      v11 = 3;
      if ( IsPackageAvailableToDownload == -2147024894 )
        v11 = 2;
      v5 = v11;
    }
    else
    {
      v5 = 2;
      v4 = 1;
    }
  }
  if ( *((_QWORD *)a2 + 4) < 8uLL )
    v12 = a2 + 8;
  else
    v12 = *v8;
  CLanguageExperiencePackData::CompleteSearch((__int64)v3, v12, v5, v4);
  if ( WaitForSingleObject(v3[10], 0) == 258 )
  {
    v15 = (void (__fastcall *)(_QWORD))*((_QWORD *)a2 + 5);
    if ( v15 )
      v15(*((_QWORD *)a2 + 6));
  }
  RoUninitialize(v14, v13);
  std::wstring::~wstring((void **)a2 + 1);
  operator delete(a2);
}
