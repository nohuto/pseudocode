/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C01982DC
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C01982B0 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     FlpFindInterface @ 0x1C00804C8 (FlpFindInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C0198664 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, __int64 *a3)
{
  _QWORD *Interface; // rsi
  ULONG v6; // r14d
  __int64 v7; // r15
  char v8; // bl
  _OWORD *v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // r12
  struct _NET_BUFFER *Alignment; // r14
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 **v15; // rax
  __int64 *v16; // rax
  __int64 v18; // rdx
  _BYTE *v19; // r8
  char *DataBuffer; // rbx
  _OWORD *v21; // rax
  int v22; // ecx
  int v23; // edx
  __int16 v24; // r8
  __int64 v25; // rax
  __int16 v26; // cx
  __int16 v27; // ax
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // r9
  bool v32; // cf
  char v33; // bl
  __int64 v34; // rbx
  __int64 v35; // r14
  unsigned int v36; // [rsp+34h] [rbp-75h]
  char v37; // [rsp+38h] [rbp-71h]
  __int64 v38; // [rsp+40h] [rbp-69h] BYREF
  __int64 *v39; // [rsp+48h] [rbp-61h] BYREF
  ULONG DataLength; // [rsp+50h] [rbp-59h]
  ULONG CurrentProcessorNumber; // [rsp+54h] [rbp-55h]
  _OWORD *v42; // [rsp+58h] [rbp-51h]
  __int64 v43; // [rsp+60h] [rbp-49h]
  __int64 v44; // [rsp+68h] [rbp-41h] BYREF
  __int64 *v45; // [rsp+70h] [rbp-39h] BYREF
  __int64 v46; // [rsp+78h] [rbp-31h]
  __int64 v47; // [rsp+80h] [rbp-29h] BYREF
  _BYTE Storage[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v49[32]; // [rsp+A8h] [rbp-1h] BYREF

  v46 = 0LL;
  v38 = 0LL;
  v39 = &v38;
  v44 = 0LL;
  v45 = &v44;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  if ( !a3 )
    return v44;
  do
  {
    v7 = a3[2];
    v37 = 0;
    v8 = 0;
    if ( !Interface )
      goto LABEL_43;
    if ( *((_DWORD *)Interface + 234) != *(_DWORD *)(v7 + 18) )
    {
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface);
      v38 = 0LL;
      v39 = &v38;
      Interface = 0LL;
    }
    if ( !Interface )
    {
LABEL_43:
      Interface = FlpFindInterface((__int64)&unk_1C01E38C0, v46, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_11;
    }
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
      goto LABEL_11;
    v9 = 0LL;
    v10 = 0;
    v11 = Interface[109] + 32LL * v6;
    Alignment = *(struct _NET_BUFFER **)(a3[1] + 8);
    v43 = a3[1];
    v42 = 0LL;
    v36 = 0;
    if ( !Alignment )
    {
LABEL_10:
      v8 = 1;
      ++*(_QWORD *)(v11 + 16);
      *(_QWORD *)(v11 + 24) += v10;
      ++qword_1C01ECB18;
      v13 = a3[2];
      *(_DWORD *)v13 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v13 + 4) = *(_WORD *)(v7 + 28);
LABEL_11:
      v14 = v39;
      if ( !v8 )
        v14 = v45;
      *v14 = (__int64)a3;
      v15 = &v45;
      if ( v8 )
        v15 = &v39;
      *v15 = a3;
      goto LABEL_16;
    }
    while ( 1 )
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v34 = v43;
        goto LABEL_40;
      }
      v19 = v49;
      if ( v9 )
        v19 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v19, 4u, 0);
      v21 = v42;
      if ( v42 )
      {
        *(_OWORD *)DataBuffer = *v42;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v21 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v21 + 6);
      }
      else
      {
        v22 = *(_DWORD *)(v7 + 14);
        v23 = ~*(_DWORD *)(v7 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v7 + 22);
        v24 = *(_WORD *)(v7 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v24;
        *DataBuffer = 69;
        v25 = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v42 = DataBuffer;
        DataBuffer[1] = v25;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v22;
        *((_DWORD *)DataBuffer + 4) = v23;
      }
      v26 = DataLength + 28;
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(v26, 8);
      v27 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v27 | 0x8000, 8);
      v29 = (unsigned __int16)tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      if ( v29 != 0xFFFF )
        LOWORD(v29) = ~(_WORD)v29;
      *((_WORD *)DataBuffer + 5) = v29;
      if ( DataBuffer == Storage || DataBuffer == v49 )
      {
        v47 = 0LL;
        v37 = 1;
        RtlCopyBufferToMdl(DataBuffer, Alignment->Link.Region, Alignment->CurrentMdlOffset, 28LL, &v47);
      }
      v36 += Alignment->DataLength;
      v32 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 984);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v33 = v37;
      if ( v32 )
        v33 = 1;
      v37 = v33;
      if ( !Alignment )
        break;
      v9 = v42;
    }
    if ( !v33 )
    {
LABEL_38:
      v10 = v36;
      goto LABEL_10;
    }
    v34 = v43;
    LOBYTE(v28) = a2;
    v35 = NetioAllocateAndReferenceCloneNetBufferList(v43, v28, v30, v31);
    if ( v35 )
    {
      LOBYTE(v18) = a2;
      NetioDereferenceNetBufferList(v34, v18);
      a3[1] = v35;
      goto LABEL_38;
    }
LABEL_40:
    LOBYTE(v18) = a2;
    NetioDereferenceNetBufferList(v34, v18);
LABEL_16:
    v6 = CurrentProcessorNumber;
    v16 = a3;
    a3 = (__int64 *)*a3;
    *v16 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface);
  return v44;
}
