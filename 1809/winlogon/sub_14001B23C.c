/*
 * XREFs of sub_14001B23C @ 0x14001B23C
 * Callers:
 *     sub_140019C80 @ 0x140019C80 (sub_140019C80.c)
 * Callees:
 *     sub_14001AD00 @ 0x14001AD00 (sub_14001AD00.c)
 *     sub_14001B6F4 @ 0x14001B6F4 (sub_14001B6F4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001B23C(LUID *a1)
{
  int LocallyUniqueId; // eax
  ULONG v3; // ebx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  unsigned __int16 Endpoint[152]; // [rsp+40h] [rbp-148h] BYREF

  LocallyUniqueId = NtAllocateLocallyUniqueId(a1);
  if ( LocallyUniqueId < 0 )
  {
    v3 = RtlNtStatusToDosError(LocallyUniqueId);
  }
  else if ( (int)sub_14001AD00(
                   Endpoint,
                   145LL,
                   L"WMsgKRpc%X%X%X",
                   (unsigned int)a1->HighPart,
                   a1->LowPart,
                   NtCurrentPeb()->SessionId) < 0 )
  {
    v3 = 13;
  }
  else
  {
    v3 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, Endpoint, 0LL);
    if ( v3 )
    {
      v4 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v5 = 18LL;
        goto LABEL_12;
      }
    }
    else
    {
      v3 = RpcServerRegisterIfEx(&unk_140082090, 0LL, 0LL, 0x28u, 0x4D2u, IfCallback);
      if ( v3 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v5 = 19LL;
          goto LABEL_12;
        }
      }
      else
      {
        dword_1400AA348 = 1;
        v3 = RpcServerListen(1u, 0x4D2u, 1u);
        if ( v3 == 1713 )
          v3 = 0;
        if ( v3 )
        {
          v4 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v5 = 20LL;
LABEL_12:
            sub_140055C28(v4[2], v5, &unk_140095AE0, v3);
          }
        }
      }
    }
  }
  if ( v3 )
    sub_14001B6F4();
  return v3;
}
