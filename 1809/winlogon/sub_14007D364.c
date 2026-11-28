/*
 * XREFs of sub_14007D364 @ 0x14007D364
 * Callers:
 *     sub_14007D5D0 @ 0x14007D5D0 (sub_14007D5D0.c)
 * Callees:
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

__int64 __fastcall sub_14007D364(__int64 a1)
{
  RPC_STATUS v2; // eax
  unsigned int v3; // ebx
  bool v4; // cc
  RPC_BINDING_HANDLE v5; // rax
  RPC_WSTR v6; // rax
  RPC_WSTR String; // [rsp+40h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp+18h] BYREF

  Binding = 0LL;
  String = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
    sub_140080E0C();
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_140080E0C();
    if ( *(_QWORD *)(a1 + 16) )
      goto LABEL_10;
  }
  v2 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
  v3 = v2;
  v4 = v2 <= 0;
  if ( !v2 )
  {
    v2 = RpcBindingFromStringBindingW(String, &Binding);
    v3 = v2;
    v4 = v2 <= 0;
    if ( !v2 )
    {
      v5 = Binding;
      Binding = 0LL;
      *(_QWORD *)(a1 + 8) = v5;
      v6 = String;
      String = 0LL;
      *(_QWORD *)(a1 + 16) = v6;
LABEL_10:
      v3 = 0;
      goto LABEL_11;
    }
  }
  if ( !v4 )
    v3 = (unsigned __int16)v2 | 0x80070000;
LABEL_11:
  if ( String )
    RpcStringFreeW(&String);
  if ( Binding )
    RpcBindingFree(&Binding);
  return v3;
}
