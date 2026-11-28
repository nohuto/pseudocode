/*
 * XREFs of ?Execute@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023A8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180242438 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVWideStringS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EnableRADARActionDef::Execute(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  __int128 v12; // [rsp+30h] [rbp-78h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h]
  __int128 v14; // [rsp+50h] [rbp-58h] BYREF
  __int128 v15; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v13 = -2LL;
  try
  {
    std::wstring::wstring((char *)v16, L"-enable");
    v12 = 0uLL;
    v14 = 0uLL;
    v7 = v16;
    if ( v16[3] >= 8uLL )
      v7 = (_QWORD *)v16[0];
    *(_QWORD *)&v12 = v7;
    *((_QWORD *)&v12 + 1) = v16[2];
    v15 = v12;
    v8 = a1 + 13;
    if ( a1[16] >= 8uLL )
      v8 = (_QWORD *)a1[13];
    v9 = a1[15];
    *(_QWORD *)&v12 = v8;
    *((_QWORD *)&v12 + 1) = v9;
    Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(
      a4,
      a5,
      (unsigned int)&v12,
      (unsigned int)&v15,
      (__int64)&v14);
    std::wstring::_Tidy_deallocate((__int64)v16);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\enableradaraction.cpp",
                           v10);
  }
  return result;
}
