/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1C0055390
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExUncoalesceNBL @ 0x1C0055498 (RscLibExUncoalesceNBL.c)
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG Count, char a3)
{
  PVOID v3; // r14
  PNET_BUFFER_LIST Alignment; // rdi
  ULONG v8; // ebp
  PNET_BUFFER FirstNetBuffer; // rbx
  ULONG v10; // ecx
  int v11; // esi
  bool v12; // zf
  int v13; // esi
  ULONG v14; // eax
  PMDL v15; // rcx
  __int64 v16; // rdx
  PNET_BUFFER_LIST v17; // rax
  PMDL MdlChain; // rcx
  PNET_BUFFER_LIST *v19; // [rsp+60h] [rbp+8h] BYREF
  char v20; // [rsp+70h] [rbp+18h] BYREF

  v3 = NetBufferLists->ProtocolReserved[3];
  Alignment = NetBufferLists;
  v8 = 0;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v10 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v11 = FirstNetBuffer->DataLength + FirstNetBuffer->DataOffset - LODWORD(FirstNetBuffer->ProtocolReserved[0]) - v10;
    v12 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v11 == 0;
    v13 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v11;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v12 )
    {
      do
      {
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v13 -= MdlChain->ByteCount;
        NetioFreeMdl(MdlChain);
      }
      while ( v13 );
      v10 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    }
    FirstNetBuffer->DataLength = v10;
    v14 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    v15 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataOffset = v14;
    FirstNetBuffer->Link.Region = (ULONGLONG)v15;
    FirstNetBuffer->CurrentMdlOffset = v14;
    if ( v15 && v14 > v15->ByteCount )
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( *((_BYTE *)v3 + 92) )
  {
    v17 = NetBufferLists;
    do
    {
      RscLibExUncoalesceNBL(v17, v16, &v19, &v20);
      v17 = *v19;
    }
    while ( *v19 );
  }
  LOBYTE(v8) = a3 != 0;
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v3 + 128), NetBufferLists, v8);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 9), Count);
}
