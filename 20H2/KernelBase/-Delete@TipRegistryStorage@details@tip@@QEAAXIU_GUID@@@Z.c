/*
 * XREFs of ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800AB100
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x1800AE648 (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAE.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800AF240 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000D818 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegDeleteKeyExW @ 0x1800636E0 (RegDeleteKeyExW.c)
 *     RegDeleteTreeW @ 0x180063700 (RegDeleteTreeW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800AAA50 (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800AC1BC (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AC27C (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     StringFromGUID2 @ 0x1800B2D1C (StringFromGUID2.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EB4A0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180104684 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall tip::details::TipRegistryStorage::Delete(HKEY *this, unsigned int a2, struct _GUID *a3)
{
  const char *v6; // r9
  int v7; // eax
  HKEY phkResult[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey[6]; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR sz[80]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *(struct _GUID *)phkResult = *a3;
  tip::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, phkResult);
  if ( hKey[0] )
  {
    RegDeleteTreeW(hKey[0], 0LL);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    tip::details::TipRegistryStorage::OpenTestCaseKey((PSRWLOCK)this, phkResult);
    if ( phkResult[0] )
    {
      if ( !StringFromGUID2(a3, sz, 80) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x7D,
          (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
          v6);
        JUMPOUT(0x1800AB253LL);
      }
      RegDeleteKeyExW(phkResult[0], sz, 0, 0);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        phkResult,
        0LL);
      v7 = StringCchPrintfW(sz, 0x50uLL, (size_t *)L"%d", a2);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x83,
          (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
          (const char *)(unsigned int)v7,
          0);
        __debugbreak();
      }
      RegDeleteKeyExW(this[1], sz, 0, 0);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(phkResult);
  }
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
}
