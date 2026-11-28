/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C01B2C5C
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C01B2C30 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     FlpFindInterface @ 0x1C00AB6F4 (FlpFindInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01B3004 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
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
  unsigned __int16 v28; // ax
  __int64 v29; // rdx
  __int16 v30; // cx
  bool v31; // cf
  char v32; // bl
  __int64 v33; // rbx
  __int64 v34; // r14
  unsigned int v35; // [rsp+34h] [rbp-75h]
  char v36; // [rsp+38h] [rbp-71h]
  __int64 v37; // [rsp+40h] [rbp-69h] BYREF
  __int64 *v38; // [rsp+48h] [rbp-61h] BYREF
  ULONG DataLength; // [rsp+50h] [rbp-59h]
  ULONG CurrentProcessorNumber; // [rsp+54h] [rbp-55h]
  _OWORD *v41; // [rsp+58h] [rbp-51h]
  __int64 v42; // [rsp+60h] [rbp-49h]
  __int64 v43; // [rsp+68h] [rbp-41h] BYREF
  __int64 *v44; // [rsp+70h] [rbp-39h] BYREF
  __int64 v45; // [rsp+78h] [rbp-31h]
  __int64 v46; // [rsp+80h] [rbp-29h] BYREF
  _BYTE Storage[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v48[32]; // [rsp+A8h] [rbp-1h] BYREF

  v45 = 0LL;
  v37 = 0LL;
  v38 = &v37;
  v43 = 0LL;
  v44 = &v43;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  if ( !a3 )
    return v43;
  do
  {
    v7 = a3[2];
    v36 = 0;
    v8 = 0;
    if ( !Interface )
      goto LABEL_43;
    if ( *((_DWORD *)Interface + 234) != *(_DWORD *)(v7 + 18) )
    {
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface);
      v37 = 0LL;
      v38 = &v37;
      Interface = 0LL;
    }
    if ( !Interface )
    {
LABEL_43:
      Interface = FlpFindInterface((__int64)&unk_1C01FE968, v45, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_11;
    }
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
      goto LABEL_11;
    v9 = 0LL;
    v10 = 0;
    v11 = Interface[109] + 32LL * v6;
    Alignment = *(struct _NET_BUFFER **)(a3[1] + 8);
    v42 = a3[1];
    v41 = 0LL;
    v35 = 0;
    if ( !Alignment )
    {
LABEL_10:
      v8 = 1;
      ++*(_QWORD *)(v11 + 16);
      *(_QWORD *)(v11 + 24) += v10;
      ++qword_1C020AA58;
      v13 = a3[2];
      *(_DWORD *)v13 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v13 + 4) = *(_WORD *)(v7 + 28);
LABEL_11:
      v14 = v38;
      if ( !v8 )
        v14 = v44;
      *v14 = (__int64)a3;
      v15 = &v44;
      if ( v8 )
        v15 = &v38;
      *v15 = a3;
      goto LABEL_16;
    }
    while ( 1 )
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v33 = v42;
        goto LABEL_40;
      }
      v19 = v48;
      if ( v9 )
        v19 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v19, 4u, 0);
      v21 = v41;
      if ( v41 )
      {
        *(_OWORD *)DataBuffer = *v41;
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
        v41 = DataBuffer;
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
      v28 = tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      v30 = v28;
      if ( v28 != 0xFFFF )
        v30 = ~v28;
      *((_WORD *)DataBuffer + 5) = v30;
      if ( DataBuffer == Storage || DataBuffer == v48 )
      {
        v46 = 0LL;
        v36 = 1;
        RtlCopyBufferToMdl(DataBuffer, Alignment->Link.Region, Alignment->CurrentMdlOffset, 28LL, &v46);
      }
      v35 += Alignment->DataLength;
      v31 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 984);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v32 = v36;
      if ( v31 )
        v32 = 1;
      v36 = v32;
      if ( !Alignment )
        break;
      v9 = v41;
    }
    if ( !v32 )
    {
LABEL_38:
      v10 = v35;
      goto LABEL_10;
    }
    v33 = v42;
    LOBYTE(v29) = a2;
    v34 = NetioAllocateAndReferenceCloneNetBufferList(v42, v29);
    if ( v34 )
    {
      LOBYTE(v18) = a2;
      NetioDereferenceNetBufferList(v33, v18);
      a3[1] = v34;
      goto LABEL_38;
    }
LABEL_40:
    LOBYTE(v18) = a2;
    NetioDereferenceNetBufferList(v33, v18);
LABEL_16:
    v6 = CurrentProcessorNumber;
    v16 = a3;
    a3 = (__int64 *)*a3;
    *v16 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface);
  return v43;
}
