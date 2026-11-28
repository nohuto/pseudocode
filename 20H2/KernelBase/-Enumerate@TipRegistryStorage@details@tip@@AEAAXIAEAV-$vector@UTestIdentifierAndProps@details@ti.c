/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x1800AB6FC
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@I@Z @ 0x1800AB878 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip@@.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@XZ @ 0x1800AB8AC (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@_ea_1800AB8AC.c)
 * Callees:
 *     RegEnumKeyExW @ 0x180031F30 (RegEnumKeyExW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A6788 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800AC1BC (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AC9B8 (-ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B2A34 (-wIIDFromString@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180104684 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall tip::details::TipRegistryStorage::Enumerate(RTL_SRWLOCK *this, unsigned int a2, __int64 *a3)
{
  HKEY v6; // rcx
  int v7; // esi
  DWORD i; // edx
  __int64 v9; // rax
  __m256i *v10; // rdx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v14; // [rsp+50h] [rbp-B0h] BYREF
  __m256i v15; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  WCHAR Name[256]; // [rsp+A0h] [rbp-60h] BYREF

  tip::details::TipRegistryStorage::OpenTestCaseKey(this, &hKey);
  v6 = hKey;
  if ( hKey )
  {
    v7 = 1;
    for ( i = 0; ; i = v7++ )
    {
      cchName = 510;
      if ( RegEnumKeyExW(v6, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v15.m256i_i64[3] = 0LL;
      *(_OWORD *)((char *)v15.m256i_i64 + 4) = 0LL;
      LODWORD(v16) = 0;
      *((_QWORD *)&v16 + 1) = 0LL;
      v9 = -1LL;
      v17 = 0LL;
      v15.m256i_i32[0] = a2;
      do
        ++v9;
      while ( Name[v9] );
      if ( v9 == 38 && (int)wIIDFromString(Name, (struct _GUID *)((char *)v15.m256i_i64 + 4)) >= 0 )
      {
        v14 = *(struct _GUID *)((char *)v15.m256i_i64 + 4);
        if ( tip::details::TipRegistryStorage::ReadProps(
               (tip::details::TipRegistryStorage *)this,
               a2,
               &v14,
               (struct tip::details::StoredProps *)&v15.m256i_u64[3]) )
        {
          v10 = (__m256i *)a3[1];
          if ( (__m256i *)a3[2] == v10 )
          {
            std::vector<tip::details::TestIdentifierAndProps,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip::details::TestIdentifierAndProps>(
              a3,
              v10,
              (__int64)&v15);
          }
          else
          {
            *v10 = v15;
            *(_OWORD *)v10[1].m256i_i8 = v16;
            v10[1].m256i_i64[2] = v17;
            a3[1] += 56LL;
          }
        }
      }
      v6 = hKey;
    }
  }
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
}
