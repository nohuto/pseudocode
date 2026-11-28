/*
 * XREFs of ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001300C
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180013980 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@IActionDef@23@PEAVWideStringStream@23@V45@_N@Z @ 0x18001B650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010AAA0 (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(__int64 a1)
{
  WCHAR *v2; // rdx
  DWORD TempPathW; // eax
  const char *v4; // r9
  __int64 v5; // rdx
  WCHAR *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::wstring(a1, 0x104uLL, 0LL);
  v2 = (WCHAR *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v2 = *(WCHAR **)a1;
  TempPathW = GetTempPathW(*(_DWORD *)(a1 + 16), v2);
  if ( !TempPathW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x559,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v4);
    __debugbreak();
  }
  v5 = TempPathW;
  if ( (unsigned __int64)TempPathW > *(_QWORD *)(a1 + 16) )
  {
    std::wstring::append(a1, TempPathW - *(_QWORD *)(a1 + 16), 0LL);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = TempPathW;
    v6 = (WCHAR *)a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v6 = *(WCHAR **)a1;
    v6[v5] = 0;
  }
  return a1;
}
