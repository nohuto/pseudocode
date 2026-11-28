/*
 * XREFs of ?GetIdsFromCategory@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z @ 0x1801C9704
 * Callers:
 *     UtcApi_GetIdsFromCategory @ 0x180239880 (UtcApi_GetIdsFromCategory.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18013504C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801593FC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1801D8C88 (-GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetIdsFromCategory(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        unsigned int **a3,
        unsigned int *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int IdsForCategory; // ebx
  __int64 v9; // rdx
  __int64 v10; // r14
  unsigned __int64 v11; // rbx
  unsigned int *v12; // rax
  int v14[4]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+30h] [rbp-58h]
  char *v16[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0LL;
  if ( !a4 || !a3 || !a2 )
  {
    IdsForCategory = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1474,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return IdsForCategory;
  }
  *(_OWORD *)v14 = 0LL;
  v15 = 0LL;
  v7 = *((_QWORD *)this + 110);
  std::wstring::wstring(v16, a2, (__int64)a3, (__int64)a4);
  IdsForCategory = Microsoft::Diagnostics::UifApiManager::GetIdsForCategory(v7, v16, v14);
  std::wstring::_Tidy_deallocate(v16);
  if ( (IdsForCategory & 0x80000000) != 0 )
  {
    v9 = 5240LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)IdsForCategory);
    std::vector<unsigned long>::_Tidy((__int64)v14);
    return IdsForCategory;
  }
  v10 = *(_QWORD *)v14;
  v11 = (__int64)(*(_QWORD *)&v14[2] - *(_QWORD *)v14) >> 2;
  v12 = (unsigned int *)operator new[](4 * v11, (const struct std::nothrow_t *)&std::nothrow);
  *a3 = v12;
  if ( !v12 )
  {
    IdsForCategory = -2147024882;
    v9 = 5243LL;
    goto LABEL_8;
  }
  if ( v11 )
  {
    do
    {
      (*a3)[v6] = *(_DWORD *)(v10 + 4 * v6);
      ++v6;
    }
    while ( v6 < v11 );
  }
  *a4 = v11;
  std::vector<unsigned long>::_Tidy((__int64)v14);
  return 0LL;
}
