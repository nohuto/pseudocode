/*
 * XREFs of UdpSegmentMessage @ 0x1C0030250
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138BF0 (TcpipTransferActivityIDToNBL.c)
 *     McTemplateK0pqxqqqq @ 0x1C0150984 (McTemplateK0pqxqqqq.c)
 *     UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData @ 0x1C0150A44 (UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData.c)
 */

__int64 __fastcall UdpSegmentMessage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int16 a8,
        unsigned int a9,
        unsigned int *a10,
        unsigned __int8 a11,
        char a12,
        _DWORD *a13,
        unsigned int a14,
        __int64 a15,
        unsigned int a16)
{
  char v16; // di
  unsigned int *v17; // r10
  unsigned int v18; // r14d
  PMDL v19; // rsi
  unsigned int v20; // r12d
  int v21; // r11d
  _QWORD *v22; // r9
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rbp
  __int64 v28; // rbx
  bool v29; // r15
  __int64 v30; // rcx
  unsigned __int64 v31; // r14
  _BYTE *v32; // r12
  _QWORD *p_Next; // rdi
  char v34; // dl
  __int64 v35; // rcx
  char *v36; // rax
  char *v37; // rcx
  __int16 v38; // ax
  unsigned int v39; // esi
  __int64 *v40; // rdi
  int v41; // ecx
  bool v42; // zf
  char v43; // cl
  _QWORD **v44; // r15
  __int64 v45; // r11
  __int64 *v46; // rax
  char *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 result; // rax
  ULONG v51; // esi
  char *v52; // r14
  struct _MDL *Mdl; // rax
  void *v54; // r8
  PMDL v55; // r14
  __int64 NetBufferMdlAndData; // rax
  __int64 v57; // rcx
  _BYTE *v58; // rax
  unsigned __int64 v59; // r9
  unsigned __int64 v60; // rax
  __int64 v61; // rax
  _BYTE *v62; // rax
  struct _MDL *v63; // rsi
  struct _MDL *Next; // rcx
  int v65; // eax
  PMDL v66; // rcx
  ULONG ByteCount; // eax
  PMDL v68; // rax
  ULONG v69; // eax
  unsigned int v70; // eax
  char Irp; // [rsp+20h] [rbp-118h]
  char v72; // [rsp+50h] [rbp-E8h]
  char v73; // [rsp+54h] [rbp-E4h]
  unsigned int v74; // [rsp+58h] [rbp-E0h]
  int v75; // [rsp+5Ch] [rbp-DCh]
  int v76; // [rsp+60h] [rbp-D8h]
  unsigned int v77; // [rsp+64h] [rbp-D4h]
  unsigned __int64 v78; // [rsp+68h] [rbp-D0h]
  ULONG BufferSize; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v80; // [rsp+78h] [rbp-C0h]
  PMDL SourceMdl; // [rsp+80h] [rbp-B8h]
  _QWORD *v82; // [rsp+88h] [rbp-B0h]
  unsigned int v83; // [rsp+90h] [rbp-A8h]
  unsigned __int64 v84; // [rsp+98h] [rbp-A0h]
  __int16 *v85; // [rsp+A0h] [rbp-98h]
  __int64 *v86; // [rsp+A8h] [rbp-90h]
  __int64 v87; // [rsp+B0h] [rbp-88h]
  _QWORD *v88; // [rsp+B8h] [rbp-80h]
  __int64 v89; // [rsp+C0h] [rbp-78h]
  __int64 v90; // [rsp+C8h] [rbp-70h]
  _DWORD *v91; // [rsp+D0h] [rbp-68h]
  __int64 v92; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v93; // [rsp+E0h] [rbp-58h]

  v16 = 0;
  v17 = a10;
  v18 = 0;
  v19 = *(PMDL *)(a1 + 8);
  v20 = 0;
  v21 = *(_DWORD *)(a1 + 16);
  v86 = a4;
  v22 = (_QWORD *)*a3;
  v87 = a2;
  v23 = *(_QWORD *)(a1 + 24);
  v91 = a13;
  v88 = a3;
  v24 = a11;
  v83 = a14;
  v76 = 0;
  v74 = 0;
  v77 = 0;
  v73 = 0;
  v89 = a1;
  v90 = a5;
  v80 = (__int64)a10;
  v82 = v22;
  v72 = 0;
  SourceMdl = v19;
  v78 = v23;
  v75 = v21;
  while ( 1 )
  {
    v25 = v17[1];
    if ( (_DWORD)v25 )
    {
      v59 = v17[3];
      if ( v23 <= v59 )
      {
        v27 = v23;
      }
      else
      {
        v23 = v78;
        v27 = (unsigned int)v59 - (unsigned int)v59 % (unsigned int)v25;
      }
      v60 = v17[2];
      if ( (_DWORD)v60 && v27 >= v60 )
      {
        v16 = 1;
      }
      else
      {
        v16 = 0;
        v27 = v23;
        if ( v23 >= v25 )
          v27 = v17[1];
      }
      v22 = v82;
      v72 = v16;
    }
    else
    {
      v26 = 65527LL;
      if ( *(_WORD *)(a6 + 24) != 23 )
        v26 = 65507LL;
      if ( v23 > v26 )
      {
        v43 = v73;
        v39 = -1073741306;
        goto LABEL_30;
      }
      v27 = v23;
    }
    if ( (_BYTE)v24 )
    {
      v28 = v22[1];
    }
    else
    {
      if ( !v16 && !v22[40] )
      {
        NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_1C020B1A8, 80LL, 8LL);
        v28 = NetBufferMdlAndData;
        if ( NetBufferMdlAndData )
        {
          v57 = *(_QWORD *)(NetBufferMdlAndData + 32);
          if ( (*(_BYTE *)(v57 + 10) & 5) != 0 )
            v58 = *(_BYTE **)(v57 + 24);
          else
            v58 = MmMapLockedPagesSpecifyCache((PMDL)v57, 0, MmCached, 0LL, 0, 0x40000010u);
          v58[80] = 0;
        }
        v23 = v78;
        if ( !v28 )
        {
          v17 = (unsigned int *)v80;
          v39 = -1073741670;
          v43 = v73;
          goto LABEL_30;
        }
        v21 = v75;
LABEL_10:
        v85 = 0LL;
        goto LABEL_11;
      }
      v61 = UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData(v25, v23, v24, v22);
      v23 = v78;
      v17 = (unsigned int *)v80;
      v82 = (_QWORD *)v61;
      if ( !v61 )
      {
        v43 = v73;
        v39 = -1073741670;
        goto LABEL_30;
      }
      v28 = *(_QWORD *)(v61 + 8);
      v21 = v75;
    }
    if ( !v16 )
      goto LABEL_10;
    v85 = (__int16 *)(v17 + 4);
LABEL_11:
    v29 = v27 < v23;
    v30 = *(_QWORD *)(v28 + 32);
    v31 = 0LL;
    v84 = 0LL;
    if ( (*(_BYTE *)(v30 + 10) & 5) != 0 )
    {
      v32 = *(_BYTE **)(v30 + 24);
    }
    else
    {
      v62 = MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000010u);
      v21 = v75;
      v32 = v62;
    }
    if ( !(_DWORD)v27 )
    {
      p_Next = 0LL;
      goto LABEL_16;
    }
    if ( !v21 )
    {
      p_Next = &v19->Next;
      goto LABEL_16;
    }
    v51 = v19->ByteCount - v21;
    if ( (unsigned int)v27 < v51 )
      v51 = v27;
    v52 = (char *)SourceMdl->StartVa + SourceMdl->ByteOffset + v21;
    Mdl = IoAllocateMdl(v52, v51, 0, 0, 0LL);
    p_Next = &Mdl->Next;
    if ( !Mdl )
      break;
    v54 = v52;
    v55 = SourceMdl;
    IoBuildPartialMdl(SourceMdl, Mdl, v54, v51);
    v32[80] = 1;
    if ( (unsigned int)v27 > v51 )
      *p_Next = v55->Next;
    v31 = v84;
LABEL_16:
    **(_QWORD **)(v28 + 8) = p_Next;
    NetioExtendNetBuffer(v28, (unsigned int)v27);
    v34 = a12;
    if ( v29 || a12 )
    {
      v63 = *(struct _MDL **)(v28 + 8);
      Next = v63->Next;
      if ( v63->Next )
      {
        do
        {
          v63 = Next;
          v31 += Next->ByteCount;
          if ( v31 >= (unsigned int)v27 )
            break;
          Next = Next->Next;
        }
        while ( Next );
        v34 = a12;
      }
      if ( v29 && (_DWORD)v27 )
      {
        if ( !v32[80] || *p_Next )
        {
          ByteCount = v63->ByteCount;
          v66 = v63;
          SourceMdl = v63;
          v65 = ByteCount - v31;
        }
        else
        {
          v65 = v75;
          v66 = SourceMdl;
        }
        v75 = v27 + v65;
        if ( (_DWORD)v27 + v65 == v66->ByteCount )
        {
          SourceMdl = v66->Next;
          v75 = 0;
        }
      }
      if ( v34 )
      {
        v42 = v63->Next == 0LL;
        BufferSize = 64;
        if ( v42 )
        {
          v68 = NetioAllocateMdl(&BufferSize);
          v63->Next = v68;
          if ( v68 )
          {
            v68->Next = 0LL;
            NetioExtendNetBuffer(v28, BufferSize);
            v69 = BufferSize;
            *(_DWORD *)(v28 + 24) -= BufferSize;
            *(_DWORD *)(v28 + 88) += v69;
            *(_DWORD *)(v28 + 92) |= 4u;
          }
        }
      }
    }
    v35 = *(_QWORD *)(v28 + 8);
    if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
      v36 = *(char **)(v35 + 24);
    else
      v36 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000000u);
    v37 = &v36[*(unsigned int *)(v28 + 16)];
    *(_WORD *)v37 = a7;
    *((_WORD *)v37 + 1) = a8;
    if ( v85 )
    {
      v38 = *v85;
      *((_WORD *)v37 + 2) = 0;
    }
    else
    {
      *((_WORD *)v37 + 2) = __ROR2__(v27 + 8, 8);
      v38 = 0;
    }
    v22 = v82;
    v39 = 0;
    v40 = v82 + 1;
    *((_WORD *)v37 + 3) = v38;
    if ( v28 == *v40 )
    {
      v22[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
        {
          TcpipTransferActivityIDToNBL(v22, a15, a16);
          v22 = v82;
        }
      }
    }
    v17 = (unsigned int *)v80;
    v41 = *(_DWORD *)(v80 + 4);
    if ( v72 )
    {
      *((_DWORD *)v22 + 80) = v22[40] & 0xC0000000 | v41 & 0xFFFFF;
      v70 = ((unsigned int)v27 + v17[1] - 1) / v17[1];
      v77 += v70;
      v18 = v70 + v76;
      v43 = v73 + 1;
      v76 += v70;
      ++v73;
LABEL_26:
      v20 = v74;
      goto LABEL_27;
    }
    v18 = v76 + 1;
    v42 = v41 == 0;
    ++v76;
    v43 = v73;
    if ( v42 )
      goto LABEL_26;
    v20 = v74;
    if ( v27 != *(_QWORD *)(v89 + 24) )
      v20 = ++v74;
LABEL_27:
    v44 = (_QWORD **)v88;
    v45 = v87;
    if ( v22 == (_QWORD *)*v88 )
    {
      v46 = v86;
      v40 = (__int64 *)*v86;
    }
    else
    {
      *(_QWORD *)(*(unsigned __int16 *)(v22[2] + 10LL) + v22[2] + 16LL) = v87;
      ++*(_DWORD *)(v45 + 40);
      v43 = v73;
      **v44 = v22;
      v46 = v86;
      *v44 = v22;
    }
    LOBYTE(v24) = 0;
    *v40 = v28;
    *v46 = v28;
    *(_QWORD *)(v45 + 24) += v27;
    v23 = v78 - v27;
    v78 = v23;
    if ( !v23 )
      goto LABEL_30;
    v16 = v72;
    v21 = v75;
    v19 = SourceMdl;
  }
  v39 = -1073741801;
  if ( v82 == (_QWORD *)*v88 )
  {
    if ( v28 != v82[1] )
      NetioFreeNetBuffer(v28, 0LL);
  }
  else
  {
    NetioFreeNetBufferList(v82, 0LL);
  }
  v43 = v73;
  v20 = v74;
  v17 = (unsigned int *)v80;
  LODWORD(v23) = v78;
  v18 = v76;
LABEL_30:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v92 = 0LL;
    v93 = 0LL;
    if ( (byte_1C020AC92 & 4) != 0 )
    {
      Irp = v17[1];
      v93 = 0LL;
      v92 = v90;
      McTemplateK0pqxqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v23,
        (unsigned int)&v92,
        v90,
        Irp,
        v23,
        v43,
        v77,
        v20,
        v39);
    }
  }
  v47 = (char *)TcpipGlobalCounters;
  v48 = 192LL * v83;
  v49 = 3LL * v83;
  *v91 += v18;
  v49 *= 2LL;
  ++*(_QWORD *)&v47[v48 + 136];
  result = v39;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + 8 * v49 + 16) += v18;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + 8 * v49 + 32) += v20;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + 8 * v49 + 40) += v77;
  return result;
}
