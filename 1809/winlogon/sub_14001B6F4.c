/*
 * XREFs of sub_14001B6F4 @ 0x14001B6F4
 * Callers:
 *     sub_14001B23C @ 0x14001B23C (sub_14001B23C.c)
 *     sub_14001B414 @ 0x14001B414 (sub_14001B414.c)
 *     sub_14001B42C @ 0x14001B42C (sub_14001B42C.c)
 * Callees:
 *     <none>
 */

__int64 sub_14001B6F4()
{
  unsigned __int32 v0; // ebx
  RPC_STATUS v1; // eax
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax
  __int64 result; // rax

  v0 = 0;
  if ( dword_1400AA338 )
  {
    v1 = RpcEpUnregister(&unk_140082030, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400AA338 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400AA2E8 )
  {
    v3 = RpcServerUnregisterIf(&unk_140082030, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400AA2E8 = 0;
  }
  if ( dword_1400AA348 )
  {
    v4 = RpcServerUnregisterIf(&unk_140082090, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400AA348 = 0;
  }
  result = v0;
  qword_1400AA300 = 0LL;
  qword_1400AA308 = 0LL;
  qword_1400AA310 = 0LL;
  qword_1400AA318 = 0LL;
  qword_1400AA320 = 0LL;
  qword_1400AA328 = 0LL;
  qword_1400AA330 = 0LL;
  return result;
}
