/*
 * XREFs of ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801E6DD8
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NVActionType@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E6C78 (--0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NVActionType@12@V-$basic_string@GU-$char_traits@.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::RunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        char a2)
{
  char *v4; // rax
  char v6[48]; // [rsp+28h] [rbp-30h] BYREF

  v4 = std::wstring::wstring(v6, &pwsz);
  Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef((__int64)this, a2, 12, (__int64)v4);
  *(_QWORD *)this = &Microsoft::Diagnostics::RunExeWithArgsActionDef::`vftable';
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 7LL;
  *((_WORD *)this + 80) = 0;
  if ( !Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionsPopulated )
    Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions();
  return this;
}
