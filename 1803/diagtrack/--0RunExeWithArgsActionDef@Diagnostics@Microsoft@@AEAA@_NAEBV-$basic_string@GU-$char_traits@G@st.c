/*
 * XREFs of ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_K@Z @ 0x1801E6D50
 * Callers:
 *     ?CreateHardcodedRunExeWithArgsActionDef@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1_KAEAJ@Z @ 0x1801E7348 (-CreateHardcodedRunExeWithArgsActionDef@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SA-AV-$un.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NVActionType@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E6C78 (--0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NVActionType@12@V-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v7 = std::wstring::wstring((__int64)&v9, a3);
  Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef((__int64)a1, 0, 12, v7);
  *a1 = &Microsoft::Diagnostics::RunExeWithArgsActionDef::`vftable';
  std::wstring::wstring((__int64)(a1 + 20), a4);
  if ( a5 )
    a1[19] = a5;
  return a1;
}
