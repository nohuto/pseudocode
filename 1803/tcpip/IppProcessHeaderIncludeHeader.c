/*
 * XREFs of IppProcessHeaderIncludeHeader @ 0x1C01541A8
 * Callers:
 *     IppProcessRawData @ 0x1C0010604 (IppProcessRawData.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     IppGetCompartment @ 0x1C0093214 (IppGetCompartment.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01530A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(int *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  int *Compartment; // rax
  int *v8; // r15
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rax
  __int64 v17; // rbp
  char v18; // [rsp+58h] [rbp+10h] BYREF

  NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 44));
  Compartment = (int *)IppGetCompartment((__int64)a1, a2 + 168, v6);
  v8 = Compartment;
  if ( !Compartment )
    return 3221226011LL;
  v10 = IppFindOrSpoofLocalAddressForRawSend((__int64)a1, Compartment, a2 + 128, *(char **)(a2 + 160), a3);
  if ( v10 >= 0 )
  {
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 208);
    *(_QWORD *)(a2 + 128) = *(_QWORD *)(a3 + 216);
    if ( (*(_BYTE *)(a3 + 177) & 8) != 0 )
    {
      v13 = *(unsigned __int16 *)(a2 + 56);
      if ( (unsigned __int16)v13 <= 0x29u )
      {
        v14 = 0x20000000050LL;
        if ( _bittest64(&v14, v13) )
        {
LABEL_14:
          v10 = -1073741285;
          goto LABEL_20;
        }
      }
      v15 = 0;
      if ( a1 == &Ipv4Global )
      {
        if ( (_WORD)v13 == 17 )
        {
          v15 = 8;
        }
        else
        {
          if ( (_WORD)v13 != 1 )
            goto LABEL_13;
          v15 = 4;
        }
        NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v15);
      }
LABEL_13:
      v16 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a3 + 8), 0LL, v11, v12);
      v17 = v16;
      if ( v16 )
      {
        if ( v15 )
        {
          v10 = NetioRetreatNetBufferList(v16, v15, *(unsigned int *)(a3 + 44));
          if ( v10 < 0 )
          {
            NetioDereferenceNetBufferList(v17, 0LL);
            goto LABEL_20;
          }
          NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v15, 0LL);
          RtlCopyMdlToMdl(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 8LL),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL),
            *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL),
            *(unsigned int *)(*(_QWORD *)(v17 + 8) + 16LL),
            v15,
            &v18);
        }
        IppCopyNetBufferListInfo(v17, *(_QWORD *)(a3 + 8));
        NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
        *(_QWORD *)(a3 + 8) = v17;
        goto LABEL_20;
      }
      goto LABEL_14;
    }
  }
LABEL_20:
  IppDereferenceCompartment(v8);
  return (unsigned int)v10;
}
