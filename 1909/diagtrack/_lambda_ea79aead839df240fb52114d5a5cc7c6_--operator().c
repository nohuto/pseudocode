/*
 * XREFs of _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x18005AAE4
 * Callers:
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x18005C684 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004C93C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180057A40 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057A40.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058884 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800786D0 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_BYTE *__fastcall lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()(__int64 a1, __int64 *a2, char a3)
{
  const wchar_t *v6; // rdx
  unsigned __int64 v7; // rax
  _QWORD *v8; // rsi
  _WORD *v9; // rax
  const wchar_t *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rdx
  __int64 v15; // rax
  _QWORD *v16; // r14
  wchar_t *v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD *v21; // rdx
  __int64 v22; // rax
  _BYTE *result; // rax
  __int128 v24; // [rsp+28h] [rbp-49h] BYREF
  __int64 v25; // [rsp+38h] [rbp-39h]
  char v26[32]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v27[74]; // [rsp+60h] [rbp-11h] BYREF
  _WORD v28[3]; // [rsp+AAh] [rbp+39h] BYREF

  v25 = -2LL;
  if ( !**(_BYTE **)(a1 + 8) )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, (__int64)L",");
  if ( *(_BYTE *)(a1 + 16) )
  {
    v6 = L"s:";
    if ( !a3 )
      v6 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, (__int64)v6);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 17) )
    {
      gslp::container_to_bytes<std::wstring_view>((__int64 *)&v24, a2);
      v7 = PiiHash(*(unsigned int *)(a1 + 20), &v24);
      v8 = *(_QWORD **)a1;
      v9 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v28, v7);
      std::wstring::wstring((__int64)v26, v9, v28);
      v10 = L"sd:";
      if ( !a3 )
        v10 = L"d:";
      v11 = (_QWORD *)std::operator+<wchar_t>((__int64)v27, (__int64)v10, (__int64)v26);
      v14 = v11;
      if ( v11[3] >= 8uLL )
        v14 = (_QWORD *)*v11;
      v15 = v11[2];
      *(_QWORD *)&v24 = v14;
      *((_QWORD *)&v24 + 1) = v15;
      Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)&v24, v12, v13);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    else
    {
      v16 = *(_QWORD **)a1;
      v17 = L"s:";
      if ( !a3 )
        v17 = L"x:";
      std::wstring::wstring(v26, v17);
      v24 = *(_OWORD *)a2;
      v18 = (_QWORD *)Microsoft::Diagnostics::operator+((__int64)v27, (__int64)v26, (const void **)&v24);
      v21 = v18;
      if ( v18[3] >= 8uLL )
        v21 = (_QWORD *)*v18;
      v22 = v18[2];
      *(_QWORD *)&v24 = v21;
      *((_QWORD *)&v24 + 1) = v22;
      Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int64)&v24, v19, v20);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}
