/*
 * XREFs of sub_14001B9F8 @ 0x14001B9F8
 * Callers:
 *     sub_14001BAA0 @ 0x14001BAA0 (sub_14001BAA0.c)
 *     sub_140030384 @ 0x140030384 (sub_140030384.c)
 * Callees:
 *     <none>
 */

__int64 sub_14001B9F8()
{
  unsigned __int32 v0; // edx
  RPC_STATUS v1; // eax
  int v2; // ecx
  RPC_BINDING_VECTOR *v3; // rax
  int v4; // eax

  v0 = 0;
  if ( dword_1400AA2E0 )
  {
    v1 = RpcEpUnregister(&unk_1400820F0, qword_1400AA2D8, &stru_1400AA208);
    v2 = dword_1400AA2E0;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400AA2E0 = v2;
  }
  if ( qword_1400AA2D8 )
  {
    v0 = RpcBindingVectorFree(&qword_1400AA2D8);
    v3 = qword_1400AA2D8;
    if ( !v0 )
      v3 = 0LL;
    qword_1400AA2D8 = v3;
  }
  if ( dword_1400AA2E4 )
  {
    v0 = RpcServerUnregisterIf(&unk_1400820F0, 0LL, 1u);
    v4 = dword_1400AA2E4;
    if ( !v0 )
      v4 = 0;
    dword_1400AA2E4 = v4;
  }
  return v0;
}
