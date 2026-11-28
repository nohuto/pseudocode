/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C6160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800BB668 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1800C5F58 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800C6CDC (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        GUID **a3)
{
  GUID *v3; // r9
  unsigned __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  _BYTE v10[8]; // [rsp+30h] [rbp-29h] BYREF
  int v11; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v14; // [rsp+70h] [rbp+17h]
  int v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+7Ch] [rbp+23h]
  unsigned __int64 *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]

  v3 = *a3;
  v11 = a2;
  if ( v3 )
    v6 = *(_QWORD *)v3->Data4;
  else
    v6 = -1LL;
  v12 = v6;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
  {
    v16 = 0;
    v19 = 0;
    v14 = &v11;
    v17 = &v12;
    v15 = 4;
    v18 = 8;
    TlgWrite(v7, &unk_1802D74BA, v8, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = *a3;
  }
  if ( v3 )
  {
    if ( *Microsoft::Diagnostics::IoRequest::GetType(v3, v10) )
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v12, v11);
    else
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(v11);
  }
  return 0LL;
}
