/*
 * XREFs of ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x18004CA2C
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA?AV?$unique_ptr@$$BY0A@URECTF@@U?$default_delete@$$BY0A@URECTF@@@wistd@@@wistd@@_K@Z @ 0x1800019D0 (--$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA-AV-$unique_ptr@$$BY0A@URECTF@@U-$default_delete@$.c)
 *     ?SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1800268A0 (-SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetContextMenuVerbsHelper(
        CStorageProviderRootsCache *this,
        struct IStorageProviderInfo *a2)
{
  unsigned __int64 v4; // rsi
  struct _GUID *v5; // rbx
  unsigned int v6; // ebp
  __int64 *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 (__fastcall *v10)(CStorageProviderInfo *, unsigned int, struct _GUID *); // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  void *lpMem; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  v4 = *((_QWORD *)this + 43);
  wil::make_unique_nothrow<RECTF [0]>(&lpMem, v4);
  v5 = (struct _GUID *)lpMem;
  if ( !lpMem )
  {
    v12 = -2147024882;
    v14 = 1408LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v12);
    goto LABEL_9;
  }
  v6 = 0;
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  v7 = (__int64 *)*((_QWORD *)this + 42);
  v8 = 0LL;
  v9 = *((_QWORD *)this + 43) & 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 > &v7[*((_QWORD *)this + 43)] )
    v9 = 0LL;
  if ( v9 )
  {
    do
    {
      v15 = *v7;
      ++v8;
      ++v7;
      v16 = v6++;
      v5[v16] = *(struct _GUID *)(v15 + 8);
    }
    while ( v8 != v9 );
  }
  v10 = *(__int64 (__fastcall **)(CStorageProviderInfo *, unsigned int, struct _GUID *))(*(_QWORD *)a2 + 296LL);
  if ( v10 == CStorageProviderInfo::SetContextMenuVerbs )
    v11 = CStorageProviderInfo::SetContextMenuVerbs(a2, v4, v5);
  else
    v11 = v10(a2, v4, v5);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 1426LL;
    goto LABEL_15;
  }
  v12 = 0;
LABEL_9:
  CZeroInitNew::operator delete(v5);
  return v12;
}
