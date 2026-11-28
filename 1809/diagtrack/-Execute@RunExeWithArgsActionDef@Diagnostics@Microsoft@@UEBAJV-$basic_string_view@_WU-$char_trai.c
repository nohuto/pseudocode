/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18022CF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18022D5B0 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180259498 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v9; // rdi
  _QWORD *v10; // r10
  __int64 v11; // rax
  char IsBinaryPresent; // bl
  bool IsParsedActionPermitted; // al
  int v14; // ebx
  __int64 v15; // rdx
  volatile signed __int32 *v17; // rbx
  __int16 v18; // r12
  _QWORD *v19; // rax
  __int64 v20; // rax
  int v21; // [rsp+38h] [rbp-91h]
  unsigned __int64 CycleTime; // [rsp+48h] [rbp-81h] BYREF
  __int128 v23; // [rsp+58h] [rbp-71h]
  __int128 v24; // [rsp+68h] [rbp-61h]
  __int64 v25; // [rsp+78h] [rbp-51h]
  __int128 v26; // [rsp+88h] [rbp-41h] BYREF
  __int64 v27; // [rsp+98h] [rbp-31h]
  volatile signed __int32 *v28; // [rsp+A0h] [rbp-29h]
  __int128 v29; // [rsp+A8h] [rbp-21h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-11h] BYREF
  int v31[4]; // [rsp+C8h] [rbp-1h] BYREF
  _BYTE v32[32]; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+57h]
  char v34; // [rsp+128h] [rbp+5Fh] BYREF

  v25 = -2LL;
  v9 = a1 + 13;
  v10 = a1 + 13;
  if ( a1[16] >= 8uLL )
    v10 = (_QWORD *)*v9;
  v11 = a1[15];
  *(_QWORD *)&v23 = v10;
  *((_QWORD *)&v23 + 1) = v11;
  v26 = v23;
  IsBinaryPresent = Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent(&v26);
  IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted((Microsoft::Diagnostics::RunExeWithArgsActionDef *)a1);
  if ( !IsBinaryPresent )
  {
    v14 = -2017128396;
    v15 = 153LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  if ( !IsParsedActionPermitted )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x87C5101ELL);
    return 2277838878LL;
  }
  v17 = *(volatile signed __int32 **)(a4 + 64);
  if ( v17 )
  {
    _InterlockedAdd(v17 + 2, 1u);
    v17 = *(volatile signed __int32 **)(a4 + 64);
  }
  v27 = *(_QWORD *)(a4 + 56);
  v28 = v17;
  v18 = *(_WORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 80LL))(v27, &v34);
  if ( v17 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
  if ( v18 != 1 )
  {
    *(_QWORD *)&v23 = L"%windir%\\system32\\dsregcmd.exe";
    *((_QWORD *)&v23 + 1) = 30LL;
    v29 = v23;
    v19 = v9;
    if ( v9[3] >= 8uLL )
      v19 = (_QWORD *)*v9;
    *(_QWORD *)&v24 = v19;
    *((_QWORD *)&v24 + 1) = v9[2];
    v30 = v24;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v29) )
      return 2277838878LL;
  }
  CycleTime = 0LL;
  v20 = std::wstring::wstring((__int64)v32);
  *(_OWORD *)v31 = *a2;
  v14 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable(
          (__int64)a1,
          (__int64)v31,
          a4,
          a3,
          a5,
          v20,
          v21,
          &CycleTime);
  if ( v14 < 0 )
  {
    v15 = 171LL;
    goto LABEL_5;
  }
  *(_QWORD *)(a3 + 24) = CycleTime;
  return 0LL;
}
