/*
 * XREFs of WmsgpConnect @ 0x140073B18
 * Callers:
 *     WmsgSendMessage @ 0x140073A24 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140073A7C (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     StringCchPrintfW @ 0x14000C420 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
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
    stru_140099258.Flags = 1;
    stru_140099258.ObjectUuid = Uuid;
    v4 = RpcBindingCreateW(&stru_140099258, &stru_140097568, &stru_140099248, a2);
    if ( !v4 )
      v4 = RpcBindingBind(0LL, *a2, &unk_1400774C0);
  }
  if ( v4 && *a2 )
  {
    RpcBindingFree(a2);
    *a2 = 0LL;
  }
  return v4;
}
