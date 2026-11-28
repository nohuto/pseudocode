/*
 * XREFs of sub_14001B42C @ 0x14001B42C
 * Callers:
 *     sub_140019C80 @ 0x140019C80 (sub_140019C80.c)
 * Callees:
 *     sub_14001AD00 @ 0x14001AD00 (sub_14001AD00.c)
 *     sub_14001B6F4 @ 0x14001B6F4 (sub_14001B6F4.c)
 *     sub_1400214E0 @ 0x1400214E0 (sub_1400214E0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_14001B42C()
{
  unsigned __int32 v0; // ebx
  _QWORD *v1; // rcx
  __int64 v2; // rdx
  unsigned __int16 StringUuid[40]; // [rsp+40h] [rbp-68h] BYREF

  v0 = RpcServerRegisterIfEx(&unk_140082030, 0LL, 0LL, 0x28u, 0x4D2u, (RPC_IF_CALLBACK_FN *)sub_14002E6F0);
  if ( v0 )
  {
    v1 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v2 = 21LL;
      goto LABEL_13;
    }
  }
  else
  {
    dword_1400AA2E8 = 1;
    v0 = RpcServerInqBindings(&BindingVector);
    if ( v0 )
    {
      v1 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v2 = 22LL;
        goto LABEL_13;
      }
    }
    else
    {
      sub_14001AD00(StringUuid, 37LL, L"b08669ee-8cb5-43a5-a017-84fe%08X", NtCurrentPeb()->SessionId);
      v0 = UuidFromStringW(StringUuid, &Uuid);
      if ( v0 )
      {
        v1 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v2 = 23LL;
          goto LABEL_13;
        }
      }
      else
      {
        UuidVector.Count = 1;
        UuidVector.Uuid[0] = &Uuid;
        v0 = sub_1400214E0(L"RPCSS");
        if ( v0 )
        {
          v1 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v2 = 24LL;
            goto LABEL_13;
          }
        }
        else
        {
          v0 = RpcEpRegisterW(&unk_140082030, BindingVector, &UuidVector, 0LL);
          if ( v0 )
          {
            v1 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v2 = 25LL;
              goto LABEL_13;
            }
          }
          else
          {
            dword_1400AA338 = 1;
            v0 = RpcServerListen(1u, 0x4D2u, 1u);
            if ( v0 == 1713 )
              v0 = 0;
            if ( v0 )
            {
              v1 = off_1400A5178;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                v2 = 26LL;
LABEL_13:
                sub_140055C28(v1[2], v2, &unk_140095AE0, v0);
              }
            }
          }
        }
      }
    }
  }
  if ( v0 )
    sub_14001B6F4();
  return v0;
}
