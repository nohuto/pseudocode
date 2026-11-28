/*
 * XREFs of ?CreateHardcodedRunExeWithArgsActionDef@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1_KAEAJ@Z @ 0x1801E7348
 * Callers:
 *     ?ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801D8D00 (-ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_K@Z @ 0x1801E6D50 (--0RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA@_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801E7528 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801EEBA8 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::RunExeWithArgsActionDef **__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateHardcodedRunExeWithArgsActionDef(
        Microsoft::Diagnostics::RunExeWithArgsActionDef **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  _QWORD *v9; // rax
  Microsoft::Diagnostics::RunExeWithArgsActionDef *v10; // rbx

  *a6 = 0;
  v9 = operator new(0xC0uLL);
  v10 = (Microsoft::Diagnostics::RunExeWithArgsActionDef *)Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef(
                                                             v9,
                                                             a5,
                                                             a3,
                                                             a4,
                                                             a5);
  if ( !Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionsPopulated )
    Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions();
  if ( (unsigned __int8)Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent((char *)v10 + 120) )
  {
    if ( Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(v10) )
    {
      *a1 = v10;
      return a1;
    }
    *a6 = -2017128418;
  }
  else
  {
    *a6 = -2017128396;
  }
  *a1 = 0LL;
  if ( v10 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::RunExeWithArgsActionDef *, __int64))v10)(v10, 1LL);
  return a1;
}
