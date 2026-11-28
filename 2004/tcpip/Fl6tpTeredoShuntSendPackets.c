/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C01A7D1C
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C01A7CF0 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     FlpFindInterface @ 0x1C0083A40 (FlpFindInterface.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C009FF00 (tcpxsum.c)
 *     FlpLogPacketDiscard @ 0x1C01A5CEC (FlpLogPacketDiscard.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01A8100 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, __int64 *a3)
{
  volatile signed __int32 *Interface; // r14
  ULONG CurrentProcessorNumber; // eax
  __int64 v6; // r12
  __int64 v7; // r13
  char v8; // di
  _OWORD *v9; // rdi
  unsigned int v10; // ecx
  __int64 v11; // r12
  struct _NET_BUFFER *Alignment; // r15
  __int64 v13; // rcx
  __int64 *v14; // rax
  _BYTE *v15; // r8
  char *DataBuffer; // rdi
  _OWORD *v17; // rax
  int v18; // eax
  int v19; // ecx
  __int16 v20; // dx
  __int16 v21; // cx
  __int16 v22; // ax
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  __int16 v25; // cx
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v28; // cf
  char v29; // di
  char v30; // r15
  __int64 v31; // rdi
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 **v35; // rax
  __int64 *v36; // rax
  unsigned int v39; // [rsp+44h] [rbp-75h]
  char v40; // [rsp+48h] [rbp-71h]
  __int64 v41; // [rsp+50h] [rbp-69h]
  __int64 v42; // [rsp+50h] [rbp-69h]
  __int64 v43; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v44; // [rsp+60h] [rbp-59h] BYREF
  ULONG DataLength; // [rsp+68h] [rbp-51h]
  ULONG v46; // [rsp+6Ch] [rbp-4Dh]
  _OWORD *v47; // [rsp+70h] [rbp-49h]
  __int64 v48; // [rsp+78h] [rbp-41h] BYREF
  __int64 *v49; // [rsp+80h] [rbp-39h] BYREF
  __int64 v50; // [rsp+88h] [rbp-31h] BYREF
  __int64 v51; // [rsp+90h] [rbp-29h]
  _BYTE Storage[32]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v53[32]; // [rsp+B8h] [rbp-1h] BYREF

  v51 = a1;
  v44 = &v43;
  v43 = 0LL;
  v49 = &v48;
  v48 = 0LL;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  v46 = CurrentProcessorNumber;
  if ( !a3 )
    return v48;
  do
  {
    v7 = a3[2];
    v40 = 0;
    v8 = 0;
    if ( !Interface )
      goto LABEL_43;
    if ( *((_DWORD *)Interface + 234) != *(_DWORD *)(v7 + 18) )
    {
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
      v43 = 0LL;
      v44 = &v43;
      Interface = 0LL;
    }
    if ( !Interface )
    {
LABEL_43:
      Interface = FlpFindInterface((__int64)&unk_1C0200D18, 0LL, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_33;
    }
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
    {
LABEL_33:
      v14 = v49;
      goto LABEL_34;
    }
    v9 = 0LL;
    v10 = 0;
    v11 = *((_QWORD *)Interface + 109) + 32 * v6;
    v41 = a3[1];
    Alignment = *(struct _NET_BUFFER **)(v41 + 8);
    v47 = 0LL;
    v39 = 0;
    if ( !Alignment )
    {
LABEL_10:
      v8 = 1;
      ++*(_QWORD *)(v11 + 16);
      ++qword_1C0209B10;
      *(_QWORD *)(v11 + 24) += v10;
      v13 = a3[2];
      *(_DWORD *)v13 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v13 + 4) = *(_WORD *)(v7 + 28);
      v14 = v44;
LABEL_34:
      *v14 = (__int64)a3;
      v35 = &v49;
      if ( v8 )
        v35 = &v44;
      *v35 = a3;
      goto LABEL_37;
    }
    while ( 1 )
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
        break;
      v15 = v53;
      if ( v9 )
        v15 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v15, 4u, 0);
      v17 = v47;
      if ( v47 )
      {
        *(_OWORD *)DataBuffer = *v47;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v17 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v17 + 6);
      }
      else
      {
        v18 = *(_DWORD *)(v7 + 14);
        v19 = ~*(_DWORD *)(v7 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v7 + 22);
        v20 = *(_WORD *)(v7 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v20;
        *DataBuffer = 69;
        LOBYTE(v20) = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v47 = DataBuffer;
        DataBuffer[1] = v20;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v18;
        *((_DWORD *)DataBuffer + 4) = v19;
      }
      v21 = DataLength + 28;
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(v21, 8);
      v22 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v22 | 0x8000, 8);
      v23 = tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      v25 = v23;
      if ( v23 != 0xFFFF )
        v25 = ~v23;
      *((_WORD *)DataBuffer + 5) = v25;
      if ( DataBuffer == Storage || DataBuffer == v53 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v40 = 1;
        v50 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v50);
      }
      v39 += Alignment->DataLength;
      v28 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 984);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v29 = v40;
      if ( v28 )
        v29 = 1;
      v40 = v29;
      if ( !Alignment )
      {
        v30 = a2;
        if ( v29 )
        {
          v31 = v41;
          LOBYTE(v24) = a2;
          v42 = NetioAllocateAndReferenceCloneNetBufferList(v41, v24);
          if ( !v42 )
          {
            v33 = 7;
            goto LABEL_32;
          }
          LOBYTE(v32) = a2;
          NetioDereferenceNetBufferList(v31, v32);
          a3[1] = v42;
        }
        v10 = v39;
        goto LABEL_10;
      }
      v9 = v47;
    }
    v31 = v41;
    v33 = 4;
    v30 = a2;
LABEL_32:
    FlpLogPacketDiscard(v51, v31, 0, 1, v33, 0, -536854518);
    LOBYTE(v34) = v30;
    NetioDereferenceNetBufferList(v31, v34);
LABEL_37:
    v6 = v46;
    v36 = a3;
    a3 = (__int64 *)*a3;
    *v36 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
  return v48;
}
