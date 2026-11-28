/*
 * XREFs of _lambda_a69baaa88d544070bddfe26cb1dd6f7f_::operator() @ 0x180022400
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024BDE0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800409F4 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x18010E89C (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a69baaa88d544070bddfe26cb1dd6f7f_::operator()(__int64 a1, __int64 a2, char a3)
{
  unsigned int v6; // ebx
  int v8; // [rsp+28h] [rbp-89h]
  int v9[4]; // [rsp+68h] [rbp-49h] BYREF
  int v10[4]; // [rsp+78h] [rbp-39h] BYREF
  int v11[4]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v12[16]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v14[16]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v15[4]; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( std::wstring::find_last_of(a2, 92LL) == -1 )
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr(a2, v15, 0LL);
    *(_OWORD *)v9 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)a1, v12);
    *(_OWORD *)v10 = *(_OWORD *)std::wstring::operator std::wstring_view(v15, v13);
    *(_OWORD *)v11 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v14);
    LOBYTE(v8) = a3;
    v6 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (int)v11,
           (int)v10,
           (int)v9,
           *(_QWORD *)(a1 + 8),
           v8,
           300,
           *(_QWORD *)(a1 + 16),
           **(_DWORD **)(a1 + 24),
           1,
           *(LPBOOL *)(a1 + 32));
    std::wstring::~wstring((__int64)v15);
  }
  return v6;
}
