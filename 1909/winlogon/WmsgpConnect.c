/*
 * XREFs of WmsgpConnect @ 0x140092FC8
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140082ED4 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x140092E50 (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x140092EC8 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140092F24 (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     StringCchPrintfW @ 0x14001BC20 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 */

__int64 __fastcall WmsgpConnect(unsigned int a1, RPC_BINDING_HANDLE *a2)
{
  __int64 v3; // r9
  unsigned __int32 v4; // ebx
  int v6; // [rsp+20h] [rbp-88h]
  UUID Uuid; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 StringUuid[40]; // [rsp+40h] [rbp-68h] BYREF

  v6 = 0;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  v3 = 0LL;
  if ( a1 != -1 )
    v3 = a1;
  StringCchPrintfW(StringUuid, 0x25uLL, L"b08669ee-8cb5-43a5-a017-84fe%08X", v3, v6, a2);
  v4 = UuidFromStringW(StringUuid, &Uuid);
  if ( !v4 )
  {
    stru_1400C0A08.Flags = 1;
    stru_1400C0A08.ObjectUuid = Uuid;
    v4 = RpcBindingCreateW(&stru_1400C0A08, &stru_1400BE970, &stru_1400C09F8, a2);
    if ( !v4 )
      v4 = RpcBindingBind(0LL, *a2, &unk_1400988C0);
  }
  if ( v4 && *a2 )
  {
    RpcBindingFree(a2);
    *a2 = 0LL;
  }
  return v4;
}
