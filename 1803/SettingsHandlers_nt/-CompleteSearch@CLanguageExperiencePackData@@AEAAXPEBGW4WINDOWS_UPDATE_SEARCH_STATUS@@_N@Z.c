/*
 * XREFs of ?CompleteSearch@CLanguageExperiencePackData@@AEAAXPEBGW4WINDOWS_UPDATE_SEARCH_STATUS@@_N@Z @ 0x180056C34
 * Callers:
 *     ?SearchForLanguagePackWorker@CLanguageExperiencePackData@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1800585F0 (-SearchForLanguagePackWorker@CLanguageExperiencePackData@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@@std@@QEAAAEAUPackageSearchStatus@CLanguageExperiencePackData@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180056840 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UPackageSearchS.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CLanguageExperiencePackData::CompleteSearch(__int64 a1, _WORD *a2, int a3, char a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  const char *v10; // r9
  RTL_SRWLOCK *v11[2]; // [rsp+20h] [rbp-58h] BYREF
  void *v12[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11[1] = (RTL_SRWLOCK *)-2LL;
  try
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 8), v11);
    v8 = std::wstring::wstring(v12, a2);
    *(_DWORD *)std::unordered_map<std::wstring,CLanguageExperiencePackData::PackageSearchStatus>::operator[](
                 (__int64 *)(a1 + 16),
                 (__int64)v8) = a3;
    std::wstring::~wstring(v12);
    v9 = std::wstring::wstring(v12, a2);
    *(_BYTE *)(std::unordered_map<std::wstring,CLanguageExperiencePackData::PackageSearchStatus>::operator[](
                 (__int64 *)(a1 + 16),
                 (__int64)v9)
             + 4) = a4;
    std::wstring::~wstring(v12);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA3,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
      v10);
  }
}
