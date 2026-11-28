/*
 * XREFs of ?Execute@RADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180242290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180242438 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVWideStringS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  __int128 v14; // [rsp+30h] [rbp-88h] BYREF
  __int64 v15; // [rsp+48h] [rbp-70h]
  __int128 v16; // [rsp+50h] [rbp-68h] BYREF
  __int128 v17; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v18[6]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = -2LL;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v18);
    if ( *(_BYTE *)(a1 + 144) )
    {
      v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L"-wait ");
      v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_QWORD *)(a1 + 136));
      Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L" ");
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L"-watson");
    *(_QWORD *)&v14 = *(_QWORD *)(a1 + 136);
    BYTE8(v14) = 1;
    v16 = v14;
    v9 = v18;
    if ( v18[3] >= 8uLL )
      v9 = (_QWORD *)v18[0];
    *(_QWORD *)&v14 = v9;
    *((_QWORD *)&v14 + 1) = v18[2];
    v17 = v14;
    v10 = a1 + 104;
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v10 = *(_QWORD *)(a1 + 104);
    v11 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)&v14 = v10;
    *((_QWORD *)&v14 + 1) = v11;
    Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(
      a4,
      a5,
      (unsigned int)&v14,
      (unsigned int)&v17,
      (__int64)&v16);
    std::wstring::_Tidy_deallocate((__int64)v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                           v12);
  }
  return result;
}
