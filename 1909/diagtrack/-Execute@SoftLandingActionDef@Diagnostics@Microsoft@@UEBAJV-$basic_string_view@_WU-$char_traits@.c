/*
 * XREFs of ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027EED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18006D9A4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x180290A38 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::Execute(__int64 a1)
{
  __int64 v2; // r8
  const WCHAR *v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  LPCWSTR *v6; // rax
  int v7; // ebx
  __int128 v9; // [rsp+38h] [rbp-49h] BYREF
  int v10; // [rsp+48h] [rbp-39h] BYREF
  __int64 v11; // [rsp+50h] [rbp-31h]
  LPCWSTR pwsz[3]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-11h]
  CLSID v14; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v16[16]; // [rsp+A8h] [rbp+27h] BYREF
  int *v17; // [rsp+B8h] [rbp+37h]
  int v18; // [rsp+C0h] [rbp+3Fh]
  int v19; // [rsp+C4h] [rbp+43h]

  v11 = -2LL;
  std::wstring::wstring((__int64)pwsz);
  *(_QWORD *)&v9 = L" \n\r\t";
  *((_QWORD *)&v9 + 1) = 4LL;
  Microsoft::Diagnostics::Utils::String::Trim(pwsz, &v9, v2);
  if ( hProvider > 5u )
  {
    v3 = (const WCHAR *)pwsz;
    if ( v13 >= 8 )
      v3 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v3);
    v10 = *(_DWORD *)(a1 + 136);
    v17 = &v10;
    v18 = 4;
    v19 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EBC30, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)v15);
  }
  v6 = pwsz;
  if ( v13 >= 8 )
    v6 = (LPCWSTR *)pwsz[0];
  *(_QWORD *)&v9 = v6;
  *((LPCWSTR *)&v9 + 1) = pwsz[2];
  v7 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v9, &v14, 0);
  if ( v7 >= 0 )
    v7 = CreativeFramework::Triggers::TriggerProcessRule(&v14);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return (unsigned int)v7;
}
