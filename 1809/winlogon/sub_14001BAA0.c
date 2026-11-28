/*
 * XREFs of sub_14001BAA0 @ 0x14001BAA0
 * Callers:
 *     sub_14002FF98 @ 0x14002FF98 (sub_14002FF98.c)
 * Callees:
 *     sub_14001AD00 @ 0x14001AD00 (sub_14001AD00.c)
 *     sub_14001B9F8 @ 0x14001B9F8 (sub_14001B9F8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

__int64 sub_14001BAA0()
{
  unsigned __int32 v0; // ebx
  int v1; // eax
  int v2; // edi
  unsigned __int16 StringUuid[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( v0
    || (v0 = RpcServerRegisterIfEx(&unk_1400820F0, 0LL, 0LL, 0x28u, 0x4D2u, sub_140078F70)) != 0
    || (dword_1400AA2E4 = 1, (v0 = RpcServerInqBindings(&qword_1400AA2D8)) != 0)
    || (v1 = sub_14001AD00(StringUuid, 37LL, L"52EF130C-08FD-4388-86B3-6EDF%08X", NtCurrentPeb()->SessionId), v1 < 0)
    && (v0 = (unsigned __int16)v1, (_WORD)v1)
    || (v0 = UuidFromStringW(StringUuid, &stru_1400AA978)) != 0 )
  {
LABEL_14:
    sub_14001B9F8();
  }
  else
  {
    stru_1400AA208.Uuid[0] = &stru_1400AA978;
    v2 = 100;
    stru_1400AA208.Count = 1;
    while ( 1 )
    {
      v0 = RpcEpRegisterW(&unk_1400820F0, qword_1400AA2D8, &stru_1400AA208, (RPC_WSTR)L"Secure Desktop LRPC interface");
      if ( !v0 )
        break;
      if ( !--v2 )
        goto LABEL_12;
      Sleep(0x12Cu);
    }
    dword_1400AA2E0 = 1;
    v0 = RpcServerListen(1u, 0x4D2u, 1u);
    if ( v0 == 1713 )
      v0 = 0;
    if ( v0 )
      goto LABEL_14;
    v0 = 0;
LABEL_12:
    if ( v0 )
      goto LABEL_14;
  }
  return v0;
}
