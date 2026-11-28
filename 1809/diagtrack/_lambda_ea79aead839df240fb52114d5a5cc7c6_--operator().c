/*
 * XREFs of _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x1800139B0
 * Callers:
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180061994 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18005CBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CBB8.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005D7F4 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x180064180 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180084264 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_BYTE *__fastcall lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()(_QWORD *a1, __int128 *a2, char a3)
{
  const wchar_t *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  const wchar_t *v9; // rdx
  __int64 v10; // rax
  char *v11; // rcx
  wchar_t *v12; // rdx
  __int64 v13; // rax
  _BYTE *result; // rax
  __int128 v15; // [rsp+28h] [rbp-29h] BYREF
  __int64 v16; // [rsp+38h] [rbp-19h]
  _BYTE v17[16]; // [rsp+40h] [rbp-11h] BYREF
  char v18[32]; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v19[32]; // [rsp+70h] [rbp+1Fh] BYREF

  v16 = -2LL;
  if ( !*(_BYTE *)a1[1] )
    Microsoft::Diagnostics::WideStringStream::operator<<(*a1, L",");
  if ( *((_BYTE *)a1 + 16) )
  {
    v6 = L"s:";
    if ( !a3 )
      v6 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*a1, v6);
  }
  else
  {
    if ( *((_BYTE *)a1 + 17) )
    {
      gslp::container_to_bytes<std::wstring_view>(&v15, a2);
      v7 = PiiHash(*((unsigned int *)a1 + 5), &v15);
      v8 = std::to_wstring(v19, v7);
      v9 = L"sd:";
      if ( !a3 )
        v9 = L"d:";
      v10 = std::operator+<wchar_t>(v18, v9, v8);
      v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v17);
      Microsoft::Diagnostics::WideStringStream::AppendString((void *)*a1);
      std::wstring::~wstring((__int64)v18);
      v11 = v19;
    }
    else
    {
      v12 = L"s:";
      if ( !a3 )
        v12 = L"x:";
      std::wstring::wstring(v18, v12);
      v15 = *a2;
      v13 = Microsoft::Diagnostics::operator+(v19, v18, &v15);
      v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v13, v17);
      Microsoft::Diagnostics::WideStringStream::AppendString((void *)*a1);
      std::wstring::~wstring((__int64)v19);
      v11 = v18;
    }
    std::wstring::~wstring((__int64)v11);
  }
  result = (_BYTE *)a1[1];
  *result = 0;
  return result;
}
