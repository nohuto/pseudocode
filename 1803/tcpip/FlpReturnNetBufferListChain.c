/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1C006F200
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExUncoalesceNBL @ 0x1C006F2F0 (RscLibExUncoalesceNBL.c)
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG Count, __int64 a3, __int64 a4)
{
  PVOID v4; // r15
  char v5; // r12
  PNET_BUFFER_LIST Alignment; // rdi
  ULONG v9; // r14d
  PNET_BUFFER FirstNetBuffer; // rbx
  ULONG v11; // ecx
  int v12; // esi
  bool v13; // zf
  int v14; // esi
  ULONG v15; // eax
  PMDL v16; // rcx
  __int64 v17; // rdx
  PNET_BUFFER_LIST v18; // rax
  PMDL MdlChain; // rcx
  PNET_BUFFER_LIST *v20; // [rsp+60h] [rbp+8h] BYREF
  char v21; // [rsp+70h] [rbp+18h] BYREF

  v4 = NetBufferLists->ProtocolReserved[3];
  v5 = a3;
  Alignment = NetBufferLists;
  v9 = 0;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v11 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v12 = FirstNetBuffer->DataLength + FirstNetBuffer->DataOffset - LODWORD(FirstNetBuffer->ProtocolReserved[0]) - v11;
    v13 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v12 == 0;
    v14 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v12;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v13 )
    {
      do
      {
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v14 -= MdlChain->ByteCount;
        NetioFreeMdl();
      }
      while ( v14 );
      v11 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    }
    FirstNetBuffer->DataLength = v11;
    v15 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    v16 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataOffset = v15;
    FirstNetBuffer->Link.Region = (ULONGLONG)v16;
    FirstNetBuffer->CurrentMdlOffset = v15;
    if ( v16 && v15 > v16->ByteCount )
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL, a3, a4);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( *((_BYTE *)v4 + 92) )
  {
    v18 = NetBufferLists;
    do
    {
      RscLibExUncoalesceNBL(v18, v17, &v20, &v21);
      v18 = *v20;
    }
    while ( *v20 );
  }
  LOBYTE(v9) = v5 != 0;
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v4 + 128), NetBufferLists, v9);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 9), Count);
}
