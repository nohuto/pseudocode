/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800CEE98 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1800D7804 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800D855C (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        const GUID *a3)
{
  GUID *v3; // r9
  unsigned __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  _BYTE v9[8]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  unsigned __int64 *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]

  v3 = *(GUID **)&a3->Data1;
  v10 = a2;
  if ( v3 )
    v6 = *(_QWORD *)v3->Data4;
  else
    v6 = -1LL;
  v11 = v6;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
  {
    v15 = 0;
    v18 = 0;
    v13 = &v10;
    v16 = &v11;
    v14 = 4;
    v17 = 8;
    TlgWrite(v7, &unk_1802AFC23, a3, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = *(GUID **)&a3->Data1;
  }
  if ( v3 )
  {
    if ( *Microsoft::Diagnostics::IoRequest::GetType(v3, v9, (__int64)a3, (const char *)v3) )
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v11, v10);
    else
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(v10);
  }
  return 0LL;
}
