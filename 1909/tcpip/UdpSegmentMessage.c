/*
 * XREFs of UdpSegmentMessage @ 0x1C0054F50
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0053CE0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138580 (TcpipTransferActivityIDToNBL.c)
 *     McTemplateK0pqxqqqq @ 0x1C0150354 (McTemplateK0pqxqqqq.c)
 *     UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData @ 0x1C0150414 (UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData.c)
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
  __int64 v54; // r8
  __int64 v55; // r9
  void *v56; // r8
  PMDL v57; // r14
  __int64 NetBufferMdlAndData; // rax
  __int64 v59; // rcx
  _BYTE *v60; // rax
  unsigned __int64 v61; // r9
  unsigned __int64 v62; // rax
  __int64 v63; // rax
  _BYTE *v64; // rax
  struct _MDL *v65; // rsi
  struct _MDL *Next; // rcx
  int v67; // eax
  PMDL v68; // rcx
  ULONG ByteCount; // eax
  PMDL v70; // rax
  ULONG v71; // eax
  unsigned int v72; // eax
  char Irp; // [rsp+20h] [rbp-118h]
  char v74; // [rsp+50h] [rbp-E8h]
  char v75; // [rsp+54h] [rbp-E4h]
  unsigned int v76; // [rsp+58h] [rbp-E0h]
  int v77; // [rsp+5Ch] [rbp-DCh]
  int v78; // [rsp+60h] [rbp-D8h]
  unsigned int v79; // [rsp+64h] [rbp-D4h]
  unsigned __int64 v80; // [rsp+68h] [rbp-D0h]
  ULONG BufferSize; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v82; // [rsp+78h] [rbp-C0h]
  PMDL SourceMdl; // [rsp+80h] [rbp-B8h]
  _QWORD *v84; // [rsp+88h] [rbp-B0h]
  unsigned int v85; // [rsp+90h] [rbp-A8h]
  unsigned __int64 v86; // [rsp+98h] [rbp-A0h]
  __int16 *v87; // [rsp+A0h] [rbp-98h]
  __int64 *v88; // [rsp+A8h] [rbp-90h]
  __int64 v89; // [rsp+B0h] [rbp-88h]
  _QWORD *v90; // [rsp+B8h] [rbp-80h]
  __int64 v91; // [rsp+C0h] [rbp-78h]
  __int64 v92; // [rsp+C8h] [rbp-70h]
  _DWORD *v93; // [rsp+D0h] [rbp-68h]
  __int64 v94; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v95; // [rsp+E0h] [rbp-58h]

  v16 = 0;
  v17 = a10;
  v18 = 0;
  v19 = *(PMDL *)(a1 + 8);
  v20 = 0;
  v21 = *(_DWORD *)(a1 + 16);
  v88 = a4;
  v22 = (_QWORD *)*a3;
  v89 = a2;
  v23 = *(_QWORD *)(a1 + 24);
  v93 = a13;
  v90 = a3;
  v24 = a11;
  v85 = a14;
  v78 = 0;
  v76 = 0;
  v79 = 0;
  v75 = 0;
  v91 = a1;
  v92 = a5;
  v82 = (__int64)a10;
  v84 = v22;
  v74 = 0;
  SourceMdl = v19;
  v80 = v23;
  v77 = v21;
  while ( 1 )
  {
    v25 = v17[1];
    if ( (_DWORD)v25 )
    {
      v61 = v17[3];
      if ( v23 <= v61 )
      {
        v27 = v23;
      }
      else
      {
        v23 = v80;
        v27 = (unsigned int)v61 - (unsigned int)v61 % (unsigned int)v25;
      }
      v62 = v17[2];
      if ( (_DWORD)v62 && v27 >= v62 )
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
      v22 = v84;
      v74 = v16;
    }
    else
    {
      v26 = 65527LL;
      if ( *(_WORD *)(a6 + 24) != 23 )
        v26 = 65507LL;
      if ( v23 > v26 )
      {
        v43 = v75;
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
        NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_1C020B1E8, 80LL, 8LL, 0LL);
        v28 = NetBufferMdlAndData;
        if ( NetBufferMdlAndData )
        {
          v59 = *(_QWORD *)(NetBufferMdlAndData + 32);
          if ( (*(_BYTE *)(v59 + 10) & 5) != 0 )
            v60 = *(_BYTE **)(v59 + 24);
          else
            v60 = MmMapLockedPagesSpecifyCache((PMDL)v59, 0, MmCached, 0LL, 0, 0x40000010u);
          v60[80] = 0;
        }
        v23 = v80;
        if ( !v28 )
        {
          v17 = (unsigned int *)v82;
          v39 = -1073741670;
          v43 = v75;
          goto LABEL_30;
        }
        v21 = v77;
LABEL_10:
        v87 = 0LL;
        goto LABEL_11;
      }
      v63 = UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData(v25, v23, v24, v22);
      v23 = v80;
      v17 = (unsigned int *)v82;
      v84 = (_QWORD *)v63;
      if ( !v63 )
      {
        v43 = v75;
        v39 = -1073741670;
        goto LABEL_30;
      }
      v28 = *(_QWORD *)(v63 + 8);
      v21 = v77;
    }
    if ( !v16 )
      goto LABEL_10;
    v87 = (__int16 *)(v17 + 4);
LABEL_11:
    v29 = v27 < v23;
    v30 = *(_QWORD *)(v28 + 32);
    v31 = 0LL;
    v86 = 0LL;
    if ( (*(_BYTE *)(v30 + 10) & 5) != 0 )
    {
      v32 = *(_BYTE **)(v30 + 24);
    }
    else
    {
      v64 = MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000010u);
      v21 = v77;
      v32 = v64;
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
    v56 = v52;
    v57 = SourceMdl;
    IoBuildPartialMdl(SourceMdl, Mdl, v56, v51);
    v32[80] = 1;
    if ( (unsigned int)v27 > v51 )
      *p_Next = v57->Next;
    v31 = v86;
LABEL_16:
    **(_QWORD **)(v28 + 8) = p_Next;
    NetioExtendNetBuffer(v28, (unsigned int)v27);
    v34 = a12;
    if ( v29 || a12 )
    {
      v65 = *(struct _MDL **)(v28 + 8);
      Next = v65->Next;
      if ( v65->Next )
      {
        do
        {
          v65 = Next;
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
          ByteCount = v65->ByteCount;
          v68 = v65;
          SourceMdl = v65;
          v67 = ByteCount - v31;
        }
        else
        {
          v67 = v77;
          v68 = SourceMdl;
        }
        v77 = v27 + v67;
        if ( (_DWORD)v27 + v67 == v68->ByteCount )
        {
          SourceMdl = v68->Next;
          v77 = 0;
        }
      }
      if ( v34 )
      {
        v42 = v65->Next == 0LL;
        BufferSize = 64;
        if ( v42 )
        {
          v70 = NetioAllocateMdl(&BufferSize);
          v65->Next = v70;
          if ( v70 )
          {
            v70->Next = 0LL;
            NetioExtendNetBuffer(v28, BufferSize);
            v71 = BufferSize;
            *(_DWORD *)(v28 + 24) -= BufferSize;
            *(_DWORD *)(v28 + 88) += v71;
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
    if ( v87 )
    {
      v38 = *v87;
      *((_WORD *)v37 + 2) = 0;
    }
    else
    {
      *((_WORD *)v37 + 2) = __ROR2__(v27 + 8, 8);
      v38 = 0;
    }
    v22 = v84;
    v39 = 0;
    v40 = v84 + 1;
    *((_WORD *)v37 + 3) = v38;
    if ( v28 == *v40 )
    {
      v22[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
        {
          TcpipTransferActivityIDToNBL(v22, a15, a16);
          v22 = v84;
        }
      }
    }
    v17 = (unsigned int *)v82;
    v41 = *(_DWORD *)(v82 + 4);
    if ( v74 )
    {
      *((_DWORD *)v22 + 80) = v22[40] & 0xC0000000 | v41 & 0xFFFFF;
      v72 = ((unsigned int)v27 + v17[1] - 1) / v17[1];
      v79 += v72;
      v18 = v72 + v78;
      v43 = v75 + 1;
      v78 += v72;
      ++v75;
LABEL_26:
      v20 = v76;
      goto LABEL_27;
    }
    v18 = v78 + 1;
    v42 = v41 == 0;
    ++v78;
    v43 = v75;
    if ( v42 )
      goto LABEL_26;
    v20 = v76;
    if ( v27 != *(_QWORD *)(v91 + 24) )
      v20 = ++v76;
LABEL_27:
    v44 = (_QWORD **)v90;
    v45 = v89;
    if ( v22 == (_QWORD *)*v90 )
    {
      v46 = v88;
      v40 = (__int64 *)*v88;
    }
    else
    {
      *(_QWORD *)(*(unsigned __int16 *)(v22[2] + 10LL) + v22[2] + 16LL) = v89;
      ++*(_DWORD *)(v45 + 40);
      v43 = v75;
      **v44 = v22;
      v46 = v88;
      *v44 = v22;
    }
    LOBYTE(v24) = 0;
    *v40 = v28;
    *v46 = v28;
    *(_QWORD *)(v45 + 24) += v27;
    v23 = v80 - v27;
    v80 = v23;
    if ( !v23 )
      goto LABEL_30;
    v16 = v74;
    v21 = v77;
    v19 = SourceMdl;
  }
  v39 = -1073741801;
  if ( v84 == (_QWORD *)*v90 )
  {
    if ( v28 != v84[1] )
      NetioFreeNetBuffer(v28, 0LL);
  }
  else
  {
    NetioFreeNetBufferList(v84, 0LL, v54, v55);
  }
  v43 = v75;
  v20 = v76;
  v17 = (unsigned int *)v82;
  LODWORD(v23) = v80;
  v18 = v78;
LABEL_30:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v94 = 0LL;
    v95 = 0LL;
    if ( (byte_1C020ACB2 & 4) != 0 )
    {
      Irp = v17[1];
      v95 = 0LL;
      v94 = v92;
      McTemplateK0pqxqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v23,
        (unsigned int)&v94,
        v92,
        Irp,
        v23,
        v43,
        v79,
        v20,
        v39);
    }
  }
  v47 = (char *)TcpipGlobalCounters;
  v48 = 192LL * v85;
  v49 = 3LL * v85;
  *v93 += v18;
  v49 *= 2LL;
  ++*(_QWORD *)&v47[v48 + 136];
  result = v39;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + 8 * v49 + 16) += v18;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + 8 * v49 + 32) += v20;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + 8 * v49 + 40) += v79;
  return result;
}
