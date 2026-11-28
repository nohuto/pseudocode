/*
 * XREFs of ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801DFCF4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B6728 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004D820 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D820.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18004D87C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D87C.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x18005B1E0 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent(__int64 a1, __int64 a2, __int64 a3)
{
  void **v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 *v10; // rax
  bool v11; // bl
  int v12; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-59h] BYREF
  char v15; // [rsp+30h] [rbp-51h]
  __int64 v16; // [rsp+38h] [rbp-49h]
  _QWORD v17[4]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v18[4]; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v19[4]; // [rsp+80h] [rbp-1h] BYREF
  void *Src[4]; // [rsp+A0h] [rbp+1Fh] BYREF

  v16 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 184));
  std::wstring::wstring((__int64)v19, *(const void **)a2, *(_QWORD *)(a2 + 8));
  std::wstring::wstring((__int64)v18, *(const void **)a3, *(_QWORD *)(a3 + 8));
  v6 = std::operator+<wchar_t>(Src, v19, L":");
  std::operator+<wchar_t>((__int64)v17, v6, v18);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v8 = *(__int64 **)(a1 + 136);
  v9 = (__int64 *)v8[1];
  v10 = v8;
  if ( !*((_BYTE *)v9 + 25) )
  {
    do
    {
      if ( Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
             v7,
             v9 + 4,
             v17) )
      {
        v9 = (__int64 *)v9[2];
      }
      else
      {
        v8 = v9;
        v9 = (__int64 *)*v9;
      }
    }
    while ( !*((_BYTE *)v9 + 25) );
    v10 = *(__int64 **)(a1 + 136);
  }
  if ( v8 == v10 )
    goto LABEL_10;
  if ( Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
         v7,
         v17,
         v8 + 4) )
  {
    v10 = *(__int64 **)(a1 + 136);
LABEL_10:
    v8 = v10;
  }
  v11 = v8 != *(__int64 **)(a1 + 136);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  if ( v15 )
  {
    v12 = _Mtx_unlock(v14);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  return v11;
}
