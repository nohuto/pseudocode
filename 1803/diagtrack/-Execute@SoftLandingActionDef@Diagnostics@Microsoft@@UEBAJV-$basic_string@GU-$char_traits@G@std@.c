/*
 * XREFs of ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019C60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x180092CE4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x1801F6810 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::Execute(__int64 a1, unsigned __int64 *a2)
{
  const WCHAR *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // ebx
  int v9; // [rsp+38h] [rbp-51h] BYREF
  __int64 v10; // [rsp+40h] [rbp-49h]
  unsigned __int64 *v11; // [rsp+48h] [rbp-41h]
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v15[16]; // [rsp+A8h] [rbp+1Fh] BYREF
  int *v16; // [rsp+B8h] [rbp+2Fh]
  int v17; // [rsp+C0h] [rbp+37h]
  int v18; // [rsp+C4h] [rbp+3Bh]

  v10 = -2LL;
  v11 = a2;
  std::wstring::wstring((__int64)pwsz, a1 + 120);
  Microsoft::Diagnostics::Utils::String::Trim(pwsz);
  if ( (unsigned int)hProvider > 5 )
  {
    v4 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v4 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v4);
    v9 = *(_DWORD *)(a1 + 152);
    v16 = &v9;
    v17 = 4;
    v18 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A4ED, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = Microsoft::Diagnostics::Utils::String::GUIDFromString(pwsz, v13, 0LL);
  if ( v7 >= 0 )
    v7 = CreativeFramework::Triggers::TriggerProcessRule(v13);
  std::wstring::~wstring((unsigned __int64 *)pwsz);
  std::wstring::~wstring(a2);
  return (unsigned int)v7;
}
