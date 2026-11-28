/*
 * XREFs of ?ContainerNotificationCallback@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@SAXPEAU_CMS_CONTAINER_NOTIFICATION@@PEAX@Z @ 0x1802531A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerNotificationCallback(
        struct _CMS_CONTAINER_NOTIFICATION *a1,
        void *a2)
{
  char *v2; // r9
  __int64 v3; // r10
  char v4; // al
  const WCHAR *v5; // rdx
  bool v6; // cf
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  char v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-28h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
  {
    v4 = *v2;
    v5 = (const WCHAR *)(v3 + 136);
    v13 = 0;
    v6 = *(_QWORD *)(v3 + 160) < 8uLL;
    v9 = v4;
    v11 = &v9;
    v12 = 1;
    if ( !v6 )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E5015, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
