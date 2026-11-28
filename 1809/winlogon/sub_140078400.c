/*
 * XREFs of sub_140078400 @ 0x140078400
 * Callers:
 *     sub_140030384 @ 0x140030384 (sub_140030384.c)
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_140078024 @ 0x140078024 (sub_140078024.c)
 *     sub_1400781D8 @ 0x1400781D8 (sub_1400781D8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_140078400(__int64 a1)
{
  __int64 v1; // rax
  RPC_NOTIFICATIONS *v2; // rsi
  __int64 v3; // rdi
  HANDLE *v4; // rbx
  void *v5; // rbp
  _BYTE v7[8]; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 232);
  v2 = (RPC_NOTIFICATIONS *)&unk_140095858;
  v3 = 0LL;
  v4 = (HANDLE *)(a1 + 240);
  v5 = *(void **)(v1 + 32);
  do
  {
    if ( *v4 )
    {
      RpcServerUnsubscribeForNotification(v5, *v2, (unsigned int *)&v7[4 * v3]);
      LODWORD(v1) = NtClose(*v4);
      *v4 = 0LL;
    }
    v3 = (unsigned int)(v3 + 1);
    ++v2;
    v4 += 4;
  }
  while ( (unsigned int)v3 < 2 );
  return v1;
}
