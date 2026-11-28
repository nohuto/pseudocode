/*
 * XREFs of ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DBDA0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D8CD8 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AE19C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1803D5AF8 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetContextMenuVerbsHelper(
        CStorageProviderRootsCache *this,
        struct IStorageProviderInfo *a2)
{
  unsigned __int64 v4; // rbp
  _OWORD *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 *v10; // r9
  __int64 *v11; // r10
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // eax
  void *lpMem; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  v4 = *((_QWORD *)this + 43);
  wil::make_unique_nothrow<_GUID [0]>(&lpMem, v4);
  v5 = lpMem;
  if ( !lpMem )
  {
    v6 = -2147024882;
    v7 = 1408LL;
    v8 = 2147942414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v8);
    goto LABEL_10;
  }
  v9 = 0;
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  v10 = (__int64 *)*((_QWORD *)this + 42);
  v11 = &v10[*((_QWORD *)this + 43)];
  while ( v10 != v11 )
  {
    v12 = *v10;
    v13 = v9++;
    ++v10;
    v5[v13] = *(_OWORD *)(v12 + 8);
  }
  v14 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD, _OWORD *))(*(_QWORD *)a2 + 296LL))(
          a2,
          (unsigned int)v4,
          v5);
  v6 = v14;
  if ( v14 < 0 )
  {
    v8 = (unsigned int)v14;
    v7 = 1426LL;
    goto LABEL_8;
  }
  v6 = 0;
LABEL_10:
  if ( v5 )
    CZeroInitNew::operator delete(v5);
  return v6;
}
