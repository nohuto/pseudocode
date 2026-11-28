/*
 * XREFs of sub_14007CDB0 @ 0x14007CDB0
 * Callers:
 *     <none>
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 */

char *__fastcall sub_14007CDB0(char *Block, char a2)
{
  RPC_WSTR *v2; // rdi
  bool v4; // zf

  v2 = (RPC_WSTR *)(Block + 16);
  v4 = *((_QWORD *)Block + 2) == 0LL;
  *(_QWORD *)Block = off_140082528;
  if ( !v4 )
  {
    RpcStringFreeW(v2);
    *v2 = 0LL;
  }
  if ( *((_QWORD *)Block + 1) )
  {
    RpcBindingFree((RPC_BINDING_HANDLE *)Block + 1);
    *((_QWORD *)Block + 1) = 0LL;
  }
  *(_QWORD *)Block = off_140082580;
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
