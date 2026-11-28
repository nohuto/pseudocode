/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@IActionDef@23@PEAVWideStringStream@23@V45@_N@Z @ 0x18001B650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18010D00C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v9; // si
  bool v10; // bl
  _QWORD *ScenarioDef; // rax
  _QWORD *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rax
  _BYTE v17[8]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE *v18; // [rsp+48h] [rbp-59h]
  _BYTE v19[8]; // [rsp+50h] [rbp-51h] BYREF
  std::_Ref_count_base *v20; // [rsp+58h] [rbp-49h]
  __int64 v21; // [rsp+70h] [rbp-31h]
  _BYTE v22[32]; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int64 *v23; // [rsp+98h] [rbp-9h]

  v21 = -2LL;
  v23 = a2;
  v9 = 0;
  LODWORD(v18) = 0;
  v10 = 1;
  if ( a4 )
  {
    ScenarioDef = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, v19);
    v9 = 1;
    LODWORD(v18) = 1;
    v10 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*ScenarioDef + 24LL))(*ScenarioDef, v17) != 1;
  }
  if ( (v9 & 1) != 0 && v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( !v10 )
    goto LABEL_11;
  v12 = (_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 144) >= 8uLL )
    v12 = (_QWORD *)*v12;
  if ( (unsigned int)_o__wcsicmp(v12, L"%windir%\\system32\\dsregcmd.exe") )
  {
LABEL_11:
    v18 = v19;
    v14 = std::wstring::wstring((__int64)v19, a1 + 160);
    v15 = std::wstring::wstring((__int64)v22, (__int64)a2);
    v13 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable(a1, v15, a4, a3, a5, v14);
  }
  else
  {
    v13 = -2017128418;
  }
  std::wstring::~wstring(a2);
  return v13;
}
