/*
 * XREFs of ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180052254
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180052478 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int128 *a4)
{
  char *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+30h] [rbp-50h]
  __int128 v11; // [rsp+38h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  char v13[32]; // [rsp+58h] [rbp-28h] BYREF

  v10 = -2LL;
  *(_QWORD *)&v9 = a2;
  if ( *((_QWORD *)a4 + 1) )
  {
    std::wstring::wstring(v13, L"m:");
    v9 = *a4;
    Microsoft::Diagnostics::operator+((__int64)a2, (__int64)v13, (const void **)&v9);
    v7 = v13;
  }
  else
  {
    v9 = *a3;
    Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache(a1, &v11, &v9);
    if ( (_QWORD)v12 )
    {
      *a2 = v11;
      a2[1] = v12;
      *(_QWORD *)&v12 = 0LL;
      *((_QWORD *)&v12 + 1) = 7LL;
      LOWORD(v11) = 0;
    }
    else
    {
      std::wstring::wstring(v13, L"s:");
      v9 = *a3;
      Microsoft::Diagnostics::operator+((__int64)a2, (__int64)v13, (const void **)&v9);
      std::wstring::_Tidy_deallocate((__int64)v13);
    }
    v7 = (char *)&v11;
  }
  std::wstring::_Tidy_deallocate((__int64)v7);
  return a2;
}
