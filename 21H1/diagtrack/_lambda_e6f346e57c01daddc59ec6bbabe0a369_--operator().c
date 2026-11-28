/*
 * XREFs of _lambda_e6f346e57c01daddc59ec6bbabe0a369_::operator() @ 0x18027042C
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802706E0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180132648 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E7E80 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e6f346e57c01daddc59ec6bbabe0a369_::operator()(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v4; // rbx
  __int64 last_of; // rax
  unsigned int v7; // ebx
  BOOL *v8; // rdx
  DWORD v9; // r8d
  int *v10; // r10
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rax
  int v16[4]; // [rsp+50h] [rbp-19h] BYREF
  int v17[4]; // [rsp+60h] [rbp-9h] BYREF
  int v18[4]; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v19[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a2;
  last_of = std::wstring::find_last_of(a2, 92);
  if ( last_of == -1 )
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr(v4, (char *)v19, 0LL, last_of + 1);
    v8 = *(BOOL **)(a1 + 32);
    v9 = **(_DWORD **)(a1 + 24);
    v10 = *(int **)(a1 + 16);
    v11 = *(_QWORD **)a1;
    v12 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
      v11 = (_QWORD *)*v11;
    *(_QWORD *)v16 = v11;
    *(_QWORD *)&v16[2] = v12;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    v13 = v19;
    if ( v19[3] >= 8uLL )
      v13 = (_QWORD *)v19[0];
    *(_QWORD *)v16 = v13;
    *(_QWORD *)&v16[2] = v19[2];
    *(_OWORD *)v18 = *(_OWORD *)v16;
    v14 = v4[2];
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_QWORD *)v16 = v4;
    *(_QWORD *)&v16[2] = v14;
    v7 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (__m128i *)v16,
           v18,
           v17,
           *(_QWORD *)(a1 + 8),
           a3,
           0x12Cu,
           v10,
           v9,
           1,
           v8);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  return v7;
}
