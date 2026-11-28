/*
 * XREFs of UdpSegmentMessage @ 0x1C0022440
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C00219B0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     UdpCreateDatagram @ 0x1C00227B0 (UdpCreateDatagram.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01002DC (TcpipTransferActivityIDToNBL.c)
 *     McTemplateK0pqxqqqqq_EtwWriteTransfer @ 0x1C011D7C8 (McTemplateK0pqxqqqqq_EtwWriteTransfer.c)
 *     UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData @ 0x1C011D8A0 (UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData.c)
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
        __int64 a10,
        char a11,
        char a12,
        _DWORD *a13,
        unsigned int a14,
        __int64 a15,
        unsigned int a16)
{
  char v16; // bl
  __int64 v17; // rdi
  unsigned int v18; // r12d
  _QWORD *v19; // r15
  int v20; // r10d
  unsigned __int64 v21; // rbp
  __int64 v22; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rsi
  __int64 v28; // rdi
  __int64 v29; // rcx
  int v30; // r14d
  __int64 *v31; // rbx
  int v32; // ecx
  _QWORD **v33; // r8
  __int64 *v34; // rax
  _QWORD *v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 NetBufferMdlAndData; // rax
  __int64 v41; // rcx
  _BYTE *v42; // rax
  int v43; // eax
  __int64 v44; // rax
  unsigned int v45; // eax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-108h]
  char BugCheckOnFailurea; // [rsp+20h] [rbp-108h]
  int Priority; // [rsp+28h] [rbp-100h]
  int v49; // [rsp+30h] [rbp-F8h]
  int v50; // [rsp+38h] [rbp-F0h]
  char v51; // [rsp+60h] [rbp-C8h]
  int v52; // [rsp+64h] [rbp-C4h]
  unsigned int v53; // [rsp+68h] [rbp-C0h]
  unsigned int v54; // [rsp+6Ch] [rbp-BCh]
  char v55; // [rsp+70h] [rbp-B8h]
  int v56; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v57; // [rsp+84h] [rbp-A4h]
  __int64 *v58; // [rsp+88h] [rbp-A0h]
  __int64 v59; // [rsp+90h] [rbp-98h]
  _QWORD *v60; // [rsp+98h] [rbp-90h]
  __int64 v61; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-80h]
  __int64 v63; // [rsp+B0h] [rbp-78h]
  _DWORD *v64; // [rsp+B8h] [rbp-70h]
  __int128 v65; // [rsp+C0h] [rbp-68h] BYREF

  v16 = 0;
  v17 = a6;
  v18 = 0;
  v19 = (_QWORD *)*a3;
  v20 = 0;
  v21 = *(_QWORD *)(a1 + 24);
  v64 = a13;
  v57 = a14;
  v22 = *(_QWORD *)(a1 + 8);
  v59 = a2;
  v61 = v22;
  LODWORD(v22) = *(_DWORD *)(a1 + 16);
  v58 = a4;
  v56 = v22;
  v60 = a3;
  v62 = a1;
  v63 = a5;
  v51 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v52 = 0;
  while ( 1 )
  {
    v24 = *(unsigned int *)(a10 + 4);
    v25 = 65507LL;
    if ( (_DWORD)v24 )
    {
      v38 = *(unsigned int *)(a10 + 12);
      if ( v21 <= v38 )
      {
        if ( *(_BYTE *)(a10 + 16) || v21 <= v24 )
        {
          v27 = v21;
        }
        else
        {
          v25 = v21 % v24;
          v43 = v20 + 1;
          v27 = v21 - v21 % v24;
          if ( v21 < v21 % v24 )
            v43 = v20;
          v52 = v43;
        }
      }
      else
      {
        v25 = (unsigned int)v38 % (unsigned int)v24;
        v27 = (unsigned int)v38 - (unsigned int)v38 % (unsigned int)v24;
      }
      v39 = *(unsigned int *)(a10 + 8);
      if ( (_DWORD)v39 && v27 >= v39 )
      {
        v16 = 1;
      }
      else
      {
        v16 = 0;
        v27 = v21;
        if ( v21 >= v24 )
          v27 = *(unsigned int *)(a10 + 4);
      }
      v51 = v16;
    }
    else
    {
      v26 = 65527LL;
      if ( *(_WORD *)(v17 + 24) != 23 )
        v26 = 65507LL;
      if ( v21 > v26 )
      {
        v30 = -1073741306;
        goto LABEL_19;
      }
      v27 = v21;
    }
    if ( a11 )
    {
      v28 = v19[1];
      goto LABEL_9;
    }
    if ( !v16 && !v19[40] )
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_1C0209B50, 80LL, 8LL, 0LL);
      v28 = NetBufferMdlAndData;
      if ( NetBufferMdlAndData )
      {
        v41 = *(_QWORD *)(NetBufferMdlAndData + 32);
        if ( (*(_BYTE *)(v41 + 10) & 5) != 0 )
          v42 = *(_BYTE **)(v41 + 24);
        else
          v42 = MmMapLockedPagesSpecifyCache((PMDL)v41, 0, MmCached, 0LL, 0, 0x40000010u);
        v42[80] = 0;
      }
      if ( !v28 )
      {
        v30 = -1073741670;
LABEL_57:
        v17 = a6;
        goto LABEL_58;
      }
LABEL_10:
      v29 = 0LL;
      goto LABEL_11;
    }
    v44 = UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData(v24, v25);
    v19 = (_QWORD *)v44;
    if ( !v44 )
      break;
    v28 = *(_QWORD *)(v44 + 8);
LABEL_9:
    if ( !v16 )
      goto LABEL_10;
    v29 = a10 + 20;
LABEL_11:
    LOBYTE(v50) = a12;
    LOBYTE(v49) = v27 < v21;
    LOWORD(Priority) = a8;
    LOWORD(BugCheckOnFailure) = a7;
    v30 = UdpCreateDatagram(v28, &v61, &v56, (unsigned int)v27, BugCheckOnFailure, Priority, v49, v50, v29);
    if ( v30 < 0 )
    {
      if ( v19 == (_QWORD *)*v60 )
      {
        if ( v28 != v19[1] )
          NetioFreeNetBuffer(v28, 0LL);
      }
      else
      {
        NetioFreeNetBufferList(v19, 0LL);
      }
      goto LABEL_57;
    }
    v31 = v19 + 1;
    if ( v28 == v19[1] )
    {
      v19[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
          TcpipTransferActivityIDToNBL(v19, a15, a16);
      }
    }
    v32 = *(_DWORD *)(a10 + 4);
    if ( v51 )
    {
      *((_DWORD *)v19 + 80) = v32 & 0xFFFFF | v19[40] & 0xC0000000;
      v45 = (unsigned int)(v27 + *(_DWORD *)(a10 + 4) - 1) / *(_DWORD *)(a10 + 4);
      v54 += v45;
      v18 += v45;
      ++v55;
    }
    else
    {
      ++v18;
      if ( v32 && v27 != *(_QWORD *)(v62 + 24) )
        ++v53;
    }
    v33 = (_QWORD **)v60;
    v25 = v59;
    if ( v19 == (_QWORD *)*v60 )
    {
      v34 = v58;
      v31 = (__int64 *)*v58;
    }
    else
    {
      *(_QWORD *)(*(unsigned __int16 *)(v19[2] + 10LL) + v19[2] + 16LL) = v59;
      ++*(_DWORD *)(v25 + 40);
      **v33 = v19;
      v34 = v58;
      *v33 = v19;
    }
    v20 = v52;
    a11 = 0;
    *v31 = v28;
    *v34 = v28;
    *(_QWORD *)(v25 + 24) += v27;
    v17 = a6;
    v21 -= v27;
    if ( !v21 )
      goto LABEL_19;
    v16 = v51;
  }
  v30 = -1073741670;
LABEL_58:
  LOBYTE(v20) = v52;
LABEL_19:
  if ( dword_1C01FECA4 == 1 )
  {
    v65 = 0LL;
    if ( (byte_1C0206D42 & 4) != 0 )
    {
      BugCheckOnFailurea = *(_DWORD *)(a10 + 4);
      v65 = (unsigned __int64)v63;
      McTemplateK0pqxqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v25,
        (unsigned int)&v65,
        v63,
        BugCheckOnFailurea,
        v21,
        v55,
        v54,
        v53,
        v20,
        v30);
    }
  }
  v35 = TcpipGlobalCounters;
  *v64 += v18;
  v36 = (unsigned __int64)v57 << 6;
  ++v35[32 * (unsigned __int64)v57 + 20];
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + v36 + 16) += v18;
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + v36 + 32) += v53;
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + v36 + 40) += v54;
  return (unsigned int)v30;
}
