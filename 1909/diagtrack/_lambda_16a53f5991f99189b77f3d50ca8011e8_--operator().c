/*
 * XREFs of _lambda_16a53f5991f99189b77f3d50ca8011e8_::operator() @ 0x180198AAC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_16a53f5991f99189b77f3d50ca8011e8__bool_AutoFindFile_const_&_::_Do_call @ 0x18019C620 (std--_Func_impl_no_alloc__lambda_16a53f5991f99189b77f3d50ca8011e8__bool_AutoFindFil_ea_18019C620.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x18019831C (--$_Emplace_reallocate@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHP.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_16a53f5991f99189b77f3d50ca8011e8_::operator()(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rbx
  _OWORD *FullFilePath; // rax
  HANDLE FileW; // rax
  __int64 v6; // rcx
  char *v7; // rdx
  void *v9[2]; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-38h] BYREF

  v9[1] = (void *)-2LL;
  v3 = -1LL;
  v9[0] = (void *)-1LL;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v10);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  FileW = CreateFileW((LPCWSTR)FullFilePath, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v9,
    FileW);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v6 = *a1;
  v7 = *(char **)(*a1 + 8);
  if ( *(char **)(*a1 + 16) == v7 )
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
      (char **)v6,
      v7,
      v9);
    v3 = (__int64)v9[0];
  }
  else
  {
    *(void **)v7 = v9[0];
    *(_QWORD *)(v6 + 8) += 8LL;
  }
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v3);
  return 1;
}
