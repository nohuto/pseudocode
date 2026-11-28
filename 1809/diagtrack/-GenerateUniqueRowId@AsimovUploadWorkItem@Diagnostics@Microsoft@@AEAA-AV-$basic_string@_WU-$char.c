/*
 * XREFs of ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18001475C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x180064180 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@K@Z @ 0x1800693A0 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int128 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int128 v14; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  char v17[24]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v19[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE Src[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v21[32]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v22[32]; // [rsp+F0h] [rbp-18h] BYREF

  v15 = -2LL;
  std::wstring::wstring(v17, L":");
  if ( a3 )
  {
    v7 = (__int128 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v16);
  }
  else
  {
    *(_QWORD *)&v14 = &pwsz;
    *((_QWORD *)&v14 + 1) = 0LL;
    v7 = &v14;
  }
  v8 = std::to_wstring(v22, *(_QWORD *)(a4 + 120));
  v9 = std::to_wstring(v21, *(unsigned int *)(a4 + 112));
  v14 = *v7;
  v10 = Microsoft::Diagnostics::operator+(Src);
  v11 = std::operator+<wchar_t>(v19, v10, v9);
  v12 = std::operator+<wchar_t>(v18, v11, L":");
  std::operator+<wchar_t>(a2, v12, v8);
  std::wstring::~wstring((__int64)v18);
  std::wstring::~wstring((__int64)v19);
  std::wstring::~wstring((__int64)Src);
  std::wstring::~wstring((__int64)v21);
  std::wstring::~wstring((__int64)v22);
  std::wstring::~wstring((__int64)v17);
  return a2;
}
