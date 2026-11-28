/*
 * XREFs of ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x18002FDF0
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18009A840 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x1800266C4 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ??$make_shared@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@0@$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@0@@Z @ 0x18002FD08 (--$make_shared@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@s.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800977C4 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A9E8C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C30D8 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::Accessibility::BrailleInstaller::Install(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  const char *v9; // r9
  bool result; // al
  _QWORD v11[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HANDLE Thread; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp+18h]
  __int64 v15; // [rsp+88h] [rbp+20h]

  v4 = operator new(0x10uLL);
  v14 = v4;
  if ( v4 )
  {
    v5 = std::make_shared<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
           v11,
           a2);
    *v4 = 0LL;
    v4[1] = 0LL;
    v6 = v5[1];
    v7 = *v5;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
      v4,
      v7,
      v6);
    v8 = (std::_Ref_count_base *)v5[1];
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  else
  {
    v4 = 0LL;
  }
  v15 = 0LL;
  Thread = CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleInstaller::ThreadProc, v4, 0, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    a1,
    &Thread);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&Thread);
  result = (unsigned __int64)(*a1 - 1LL) > 0xFFFFFFFFFFFFFFFDuLL;
  if ( (unsigned __int64)(*a1 - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x157,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v9);
    __debugbreak();
  }
  return result;
}
