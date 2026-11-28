/*
 * XREFs of ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18023B5B0
 * Callers:
 *     _lambda_23be242f44fc121505a7a8e4bef27204_::operator() @ 0x18023B398 (_lambda_23be242f44fc121505a7a8e4bef27204_--operator().c)
 *     _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x18023B4AC (_lambda_e297ea3a45cf992b8d32fc7eb700964c_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rax
  int v8; // edx
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned int v12; // [rsp+30h] [rbp-99h] BYREF
  __int64 v13; // [rsp+38h] [rbp-91h]
  _BYTE v14[32]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-49h] BYREF
  _DWORD *v17; // [rsp+A0h] [rbp-29h]
  int v18; // [rsp+A8h] [rbp-21h]
  int v19; // [rsp+ACh] [rbp-1Dh]
  const void *v20; // [rsp+B0h] [rbp-19h]
  _DWORD v21[2]; // [rsp+B8h] [rbp-11h] BYREF
  _DWORD *v22; // [rsp+C0h] [rbp-9h]
  int v23; // [rsp+C8h] [rbp-1h]
  int v24; // [rsp+CCh] [rbp+3h]
  const void *v25; // [rsp+D0h] [rbp+7h]
  _DWORD v26[2]; // [rsp+D8h] [rbp+Fh] BYREF
  unsigned int *v27; // [rsp+E0h] [rbp+17h]
  int v28; // [rsp+E8h] [rbp+1Fh]
  int v29; // [rsp+ECh] [rbp+23h]

  v13 = -2LL;
  std::wstring::wstring((__int64)v15, (const void **)a4);
  v7 = (_QWORD *)std::wstring::wstring((__int64)v14, (const void **)a3);
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v12 = WerpAddFile(a2, v7, 5LL);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
  {
    v17 = v21;
    v18 = v8 - 2;
    v19 = 0;
    v20 = *(const void **)a3;
    v21[0] = 2 * *(_DWORD *)(a3 + 8);
    v21[1] = 0;
    v22 = v26;
    v23 = v8 - 2;
    v24 = 0;
    v25 = *(const void **)a4;
    v26[0] = 2 * *(_DWORD *)(a4 + 8);
    v26[1] = 0;
    v27 = &v12;
    v28 = v8;
    v29 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E472C, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v12;
}
