/*
 * XREFs of ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DD40C
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803DA248 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006778C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1803D6F70 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetContextMenuVerbsHelper(
        CStorageProviderRootsCache *this,
        struct IStorageProviderInfo *a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rcx
  char *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // edi
  __int64 *v11; // r9
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // eax
  void *lpMem; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService((__int64)this);
  v4 = *((_QWORD *)this + 43);
  wil::make_unique_nothrow<_GUID [0]>(&lpMem, v4);
  v6 = (char *)lpMem;
  if ( lpMem )
  {
    v10 = 0;
    wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService(v5);
    v11 = (__int64 *)*((_QWORD *)this + 42);
    v12 = 0LL;
    v13 = *((_QWORD *)this + 43) & 0x1FFFFFFFFFFFFFFFLL;
    if ( v11 > &v11[*((_QWORD *)this + 43)] )
      v13 = 0LL;
    if ( v13 )
    {
      do
      {
        v14 = *v11;
        ++v12;
        ++v11;
        v15 = 2LL * v10++;
        *(_OWORD *)&v6[8 * v15] = *(_OWORD *)(v14 + 8);
      }
      while ( v12 != v13 );
    }
    v16 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD, char *, __int64 *))(*(_QWORD *)a2 + 296LL))(
            a2,
            (unsigned int)v4,
            v6,
            v11);
    v7 = v16;
    if ( v16 >= 0 )
    {
      v7 = 0;
      goto LABEL_11;
    }
    v9 = (unsigned int)v16;
    v8 = 1426LL;
  }
  else
  {
    v7 = -2147024882;
    v8 = 1408LL;
    v9 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\syncrootmanager.cpp", (const char *)v9);
LABEL_11:
  CZeroInitNew::operator delete(v6);
  return v7;
}
