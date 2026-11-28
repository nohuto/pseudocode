/*
 * XREFs of IppProcessHeaderIncludeHeader @ 0x1C015DAB0
 * Callers:
 *     IppProcessRawData @ 0x1C007DD10 (IppProcessRawData.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C007CB28 (IppGetCompartment.c)
 *     IppCopyNetBufferListInfo @ 0x1C0093084 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015C880 (IppFindOrSpoofLocalAddressForRawSend.c)
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(char *a1, __int64 a2, __int64 a3)
{
  int *Compartment; // rax
  int *v7; // r15
  int v9; // ebx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // r8
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 44));
  Compartment = (int *)IppGetCompartment((__int64)a1, a2 + 152);
  v7 = Compartment;
  if ( !Compartment )
    return 3221226011LL;
  v9 = IppFindOrSpoofLocalAddressForRawSend((__int64)a1, Compartment, a2 + 112, *(_BYTE **)(a2 + 144), a3);
  if ( v9 < 0 )
    goto LABEL_23;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 208);
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a3 + 216);
  if ( (*(_BYTE *)(a3 + 177) & 8) == 0 )
    goto LABEL_23;
  v10 = *(unsigned __int16 *)(a2 + 56);
  if ( (unsigned int)v10 <= 0x29 )
  {
    v11 = 0x20000000050LL;
    if ( _bittest64(&v11, v10) )
      goto LABEL_14;
  }
  v12 = 0;
  if ( a1 == Ipv4Global )
  {
    if ( (_DWORD)v10 == 17 )
    {
      v12 = 8;
LABEL_12:
      NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v12);
      goto LABEL_13;
    }
    if ( (_WORD)v10 == 1 )
    {
      v12 = 4;
      goto LABEL_12;
    }
  }
LABEL_13:
  v13 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
  v14 = v13;
  if ( !v13 )
  {
LABEL_14:
    v9 = -1073741285;
    goto LABEL_23;
  }
  if ( v12 )
  {
    v9 = NetioRetreatNetBufferList(v13, v12, *(unsigned int *)(a3 + 44));
    if ( v9 < 0 )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v15,
          L"retreat partial transport header (IPNG)");
      NetioDereferenceNetBufferList(v14, 0LL);
      goto LABEL_23;
    }
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v12, 0LL);
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 8LL),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v14 + 8) + 16LL),
      v12,
      &v16);
  }
  IppCopyNetBufferListInfo(v14, *(_QWORD *)(a3 + 8));
  NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
  *(_QWORD *)(a3 + 8) = v14;
LABEL_23:
  IppDereferenceCompartment(v7);
  return (unsigned int)v9;
}
