/*
 * XREFs of ?ContainerActivityNotificationCallback@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@SAXPEAU_CMS_ACTIVITY_NOTIFICATION@@PEAX@Z @ 0x180257280
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerActivityNotificationCallback(
        struct _CMS_ACTIVITY_NOTIFICATION *a1,
        _QWORD *a2)
{
  int v4; // r10d
  const WCHAR *v5; // rdx
  bool v6; // cf
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  UINT32 cData; // r10d
  wil::details *v10; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  struct _CMS_ACTIVITY_NOTIFICATION *v12; // [rsp+50h] [rbp-38h]
  int v13; // [rsp+58h] [rbp-30h]
  int v14; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v15[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
  {
    v14 = 0;
    v5 = (const WCHAR *)(a2 + 17);
    v6 = a2[20] < 8uLL;
    v12 = a1;
    v13 = v4;
    if ( !v6 )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EB920, v7, v8, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v10 = (wil::details *)a2[21];
  *((_DWORD *)a2 + 48) = *(_DWORD *)a1;
  wil::details::SetEvent(v10, a2);
}
