/*
 * XREFs of ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180250180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800AD754 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x180261A4C (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::Execute(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const WCHAR *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  LPCWSTR *v7; // rax
  int v8; // ebx
  int v10; // [rsp+38h] [rbp-61h] BYREF
  __int128 v11; // [rsp+48h] [rbp-51h] BYREF
  __int64 v12; // [rsp+58h] [rbp-41h]
  LPCWSTR pwsz[3]; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp-21h]
  CLSID v15; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v17[16]; // [rsp+B8h] [rbp+1Fh] BYREF
  int *v18; // [rsp+C8h] [rbp+2Fh]
  int v19; // [rsp+D0h] [rbp+37h]
  int v20; // [rsp+D4h] [rbp+3Bh]

  v12 = -2LL;
  std::wstring::wstring((__int64)pwsz);
  Microsoft::Diagnostics::Utils::String::Trim(pwsz, v2, v3);
  if ( hProvider > 5u )
  {
    v4 = (const WCHAR *)pwsz;
    if ( v14 >= 8 )
      v4 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v4);
    v10 = *(_DWORD *)(a1 + 136);
    v18 = &v10;
    v19 = 4;
    v20 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC9CA, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)v16);
  }
  v7 = pwsz;
  if ( v14 >= 8 )
    v7 = (LPCWSTR *)pwsz[0];
  *(_QWORD *)&v11 = v7;
  *((LPCWSTR *)&v11 + 1) = pwsz[2];
  v8 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v11, &v15, 0);
  if ( v8 >= 0 )
    v8 = CreativeFramework::Triggers::TriggerProcessRule(&v15);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return (unsigned int)v8;
}
