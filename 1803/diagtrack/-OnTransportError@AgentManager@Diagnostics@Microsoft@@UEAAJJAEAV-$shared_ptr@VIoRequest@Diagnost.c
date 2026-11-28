/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B48A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800B3CC4 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1800B46F4 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800B5098 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        const GUID *a3)
{
  GUID *v3; // r9
  unsigned __int64 v6; // rax
  _BYTE v8[8]; // [rsp+30h] [rbp-29h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  unsigned __int64 *v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]

  v3 = *(GUID **)&a3->Data1;
  v9 = a2;
  if ( v3 )
    v6 = *(_QWORD *)v3->Data4;
  else
    v6 = -1LL;
  v10 = v6;
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
  {
    v14 = 0;
    v17 = 0;
    v12 = &v9;
    v15 = &v10;
    v13 = 4;
    v16 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E868, a3, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = *(GUID **)&a3->Data1;
  }
  if ( v3 )
  {
    if ( *Microsoft::Diagnostics::IoRequest::GetType(v3, v8, (__int64)a3, (const char *)v3) )
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v10, v9);
    else
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(v9);
  }
  return 0LL;
}
