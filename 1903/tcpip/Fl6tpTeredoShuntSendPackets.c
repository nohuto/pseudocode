/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C01B5FBC
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C01B5F90 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     FlpFindInterface @ 0x1C008BCF8 (FlpFindInterface.c)
 *     FlpLogPacketDiscard @ 0x1C00D1E38 (FlpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00D45F0 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01B63A0 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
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
  int v18; // ecx
  int v19; // edx
  __int16 v20; // r8
  __int64 v21; // rax
  __int16 v22; // cx
  __int16 v23; // ax
  unsigned __int16 v24; // ax
  __int64 v25; // rdx
  __int16 v26; // cx
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v29; // cf
  char v30; // di
  char v31; // r15
  __int64 v32; // rdi
  __int64 v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 **v36; // rax
  __int64 *v37; // rax
  unsigned int v40; // [rsp+44h] [rbp-75h]
  char v41; // [rsp+48h] [rbp-71h]
  __int64 v42; // [rsp+50h] [rbp-69h]
  __int64 v43; // [rsp+50h] [rbp-69h]
  __int64 v44; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v45; // [rsp+60h] [rbp-59h] BYREF
  ULONG DataLength; // [rsp+68h] [rbp-51h]
  ULONG v47; // [rsp+6Ch] [rbp-4Dh]
  _OWORD *v48; // [rsp+70h] [rbp-49h]
  __int64 v49; // [rsp+78h] [rbp-41h] BYREF
  __int64 *v50; // [rsp+80h] [rbp-39h] BYREF
  __int64 v51; // [rsp+88h] [rbp-31h] BYREF
  __int64 v52; // [rsp+90h] [rbp-29h]
  _BYTE Storage[32]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v54[32]; // [rsp+B8h] [rbp-1h] BYREF

  v52 = a1;
  v45 = &v44;
  v44 = 0LL;
  v50 = &v49;
  v49 = 0LL;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  v47 = CurrentProcessorNumber;
  if ( !a3 )
    return v49;
  do
  {
    v7 = a3[2];
    v41 = 0;
    v8 = 0;
    if ( !Interface )
      goto LABEL_43;
    if ( *((_DWORD *)Interface + 234) != *(_DWORD *)(v7 + 18) )
    {
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
      v44 = 0LL;
      v45 = &v44;
      Interface = 0LL;
    }
    if ( !Interface )
    {
LABEL_43:
      Interface = FlpFindInterface((__int64)&unk_1C0202938, 0LL, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_33;
    }
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
    {
LABEL_33:
      v14 = v50;
      goto LABEL_34;
    }
    v9 = 0LL;
    v10 = 0;
    v11 = *((_QWORD *)Interface + 109) + 32 * v6;
    v42 = a3[1];
    Alignment = *(struct _NET_BUFFER **)(v42 + 8);
    v48 = 0LL;
    v40 = 0;
    if ( !Alignment )
    {
LABEL_10:
      v8 = 1;
      ++*(_QWORD *)(v11 + 16);
      ++qword_1C020E7D0;
      *(_QWORD *)(v11 + 24) += v10;
      v13 = a3[2];
      *(_DWORD *)v13 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v13 + 4) = *(_WORD *)(v7 + 28);
      v14 = v45;
LABEL_34:
      *v14 = (__int64)a3;
      v36 = &v50;
      if ( v8 )
        v36 = &v45;
      *v36 = a3;
      goto LABEL_37;
    }
    while ( 1 )
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
        break;
      v15 = v54;
      if ( v9 )
        v15 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v15, 4u, 0);
      v17 = v48;
      if ( v48 )
      {
        *(_OWORD *)DataBuffer = *v48;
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
        v21 = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v48 = DataBuffer;
        DataBuffer[1] = v21;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v18;
        *((_DWORD *)DataBuffer + 4) = v19;
      }
      v22 = DataLength + 28;
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(v22, 8);
      v23 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v23 | 0x8000, 8);
      v24 = tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      v26 = v24;
      if ( v24 != 0xFFFF )
        v26 = ~v24;
      *((_WORD *)DataBuffer + 5) = v26;
      if ( DataBuffer == Storage || DataBuffer == v54 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v41 = 1;
        v51 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v51);
      }
      v40 += Alignment->DataLength;
      v29 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 984);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v30 = v41;
      if ( v29 )
        v30 = 1;
      v41 = v30;
      if ( !Alignment )
      {
        v31 = a2;
        if ( v30 )
        {
          v32 = v42;
          LOBYTE(v25) = a2;
          v43 = NetioAllocateAndReferenceCloneNetBufferList(v42, v25);
          if ( !v43 )
          {
            v34 = 7;
            goto LABEL_32;
          }
          LOBYTE(v33) = a2;
          NetioDereferenceNetBufferList(v32, v33);
          a3[1] = v43;
        }
        v10 = v40;
        goto LABEL_10;
      }
      v9 = v48;
    }
    v32 = v42;
    v34 = 4;
    v31 = a2;
LABEL_32:
    FlpLogPacketDiscard(v52, v32, 0, 1, v34, 0, -536854518);
    LOBYTE(v35) = v31;
    NetioDereferenceNetBufferList(v32, v35);
LABEL_37:
    v6 = v47;
    v37 = a3;
    a3 = (__int64 *)*a3;
    *v37 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
  return v49;
}
