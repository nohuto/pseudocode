/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine @ 0x1C00BFF80
 * Callers:
 *     <none>
 * Callees:
 *     TcpDestroyMdlChain @ 0x1C00BFFE8 (TcpDestroyMdlChain.c)
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  unsigned int LockArray_high; // esi
  PNET_BUFFER_LIST v3; // rdi
  __int64 v4; // rcx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    v4 = **(_QWORD **)(v3->Link.Region + 32);
    if ( v4 )
      TcpDestroyMdlChain(v4, LockArray_high);
    v3->Scratch = 0LL;
    NdisFreeNetBufferList(v3);
  }
  while ( NetBufferList );
}
