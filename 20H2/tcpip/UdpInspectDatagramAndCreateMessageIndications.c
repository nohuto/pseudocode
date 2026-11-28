/*
 * XREFs of UdpInspectDatagramAndCreateMessageIndications @ 0x1C002B8F0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C002AEE0 (UdpDeliverDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     UdpCreateMessageIndication @ 0x1C002BC00 (UdpCreateMessageIndication.c)
 *     InetInspectReceiveDatagram @ 0x1C004C730 (InetInspectReceiveDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F176C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     McTemplateK0phhq_EtwWriteTransfer @ 0x1C011E560 (McTemplateK0phhq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpInspectDatagramAndCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int16 *a7,
        __int64 *a8,
        _WORD *a9,
        _WORD *a10)
{
  __int64 *v10; // r13
  __int64 v11; // r10
  __int16 v12; // si
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // edx
  int v16; // eax
  __int64 v17; // rcx
  ULONG v18; // ebp
  ULONG v19; // r15d
  unsigned int v20; // ecx
  ULONG v21; // edi
  ULONG v22; // ebx
  __int64 MessageIndication; // rax
  struct _NET_BUFFER *v24; // rcx
  ULONG v25; // edx
  struct _NET_BUFFER *v26; // rcx
  ULONG CurrentMdlOffset; // eax
  unsigned int LockArray_high; // ebp
  __int64 v30; // rdi
  unsigned __int64 v31; // rcx
  __int16 v32; // ax
  __int64 v33; // rcx
  int v34; // r9d
  __int128 *v35; // r8
  __int16 v36; // cx
  int v37; // r11d
  __int16 v38; // cx
  ADDRESS_FAMILY v39; // r11
  UCHAR v40; // al
  char v41; // r11
  int v42; // [rsp+20h] [rbp-1F8h]
  int v43; // [rsp+28h] [rbp-1F0h]
  __int16 v44; // [rsp+60h] [rbp-1B8h]
  ULONG DataOffsetDelta; // [rsp+6Ch] [rbp-1ACh]
  __int64 v49; // [rsp+80h] [rbp-198h] BYREF
  __int16 *v50; // [rsp+88h] [rbp-190h]
  __int64 v51; // [rsp+90h] [rbp-188h]
  __int64 *v52; // [rsp+98h] [rbp-180h]
  _WORD *v53; // [rsp+A0h] [rbp-178h]
  _QWORD v54[3]; // [rsp+A8h] [rbp-170h] BYREF
  _BYTE v55[128]; // [rsp+C0h] [rbp-158h] BYREF
  _BYTE v56[128]; // [rsp+140h] [rbp-D8h] BYREF

  v10 = &v49;
  v11 = a2;
  v12 = 1;
  *a9 = 0;
  v52 = a8;
  v51 = a3;
  v13 = a1;
  *a10 = 0;
  v14 = *(_QWORD *)(a6 + 8);
  v50 = a7;
  v53 = a10;
  v15 = *(unsigned __int16 *)(v14 + 280);
  v49 = 0LL;
  v44 = 1;
  if ( (_WORD)v15 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = v15;
    v44 = v15;
    v30 = *(unsigned int *)(*(_QWORD *)(v14 + 8) + 24LL);
    if ( byte_1C0208D82 < 0 && dword_1C0200D24 == 1 )
    {
      v32 = *(_WORD *)(v14 + 282);
      v54[1] = 0LL;
      v54[0] = v11;
      McTemplateK0phhq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)v54,
        v11,
        v15,
        v32,
        v30);
      v11 = a2;
      v13 = a1;
    }
    v31 = (unsigned __int64)LockArray_high << 6;
    ++*(_QWORD *)(v31 + *(_QWORD *)(v13 + 128) + 56);
    *(_QWORD *)(v31 + *(_QWORD *)(v13 + 128) + 48) += v30;
  }
  LOWORD(v43) = *a7;
  LOWORD(v42) = a7[1];
  v16 = InetInspectReceiveDatagram(v11, *(_QWORD *)(v11 + 64), *(unsigned __int16 *)(v13 + 24), 17LL, v42, v43);
  if ( !v16 || v16 == 3 )
  {
    if ( (byte_1C0208D86 & 2) != 0 )
    {
      memset(v56, 0, sizeof(v56));
      memset(v55, 0, sizeof(v55));
      v33 = *(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL);
      v34 = *(_DWORD *)(v33 + 8);
      v35 = *(__int128 **)v33;
      v36 = *(_WORD *)(a1 + 24) == 23 ? 23 : *(_WORD *)(a1 + 24);
      INETADDR_SETSOCKADDR(v36, (__int64)v56, v35, v34, a7[1]);
      v38 = v37 == 23 ? 23 : v37;
      INETADDR_SETSOCKADDR(v38, (__int64)v55, *(__int128 **)(a6 + 24), *(_DWORD *)(a6 + 20), *a7);
      if ( dword_1C0200D24 == 1 )
      {
        v40 = SOCKADDR_SIZE(v39);
        McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v40,
          (unsigned int)v56,
          17,
          v41,
          v40,
          (__int64)v56,
          v40,
          (__int64)v55,
          7,
          1);
      }
    }
  }
  else if ( v16 != 2 )
  {
    v17 = *(_QWORD *)(a6 + 8);
    v18 = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 24LL);
    DataOffsetDelta = v18;
    if ( (unsigned __int16)v12 > 1u )
      v19 = *(unsigned __int16 *)(v17 + 282);
    else
      v19 = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 24LL);
    if ( v19 )
    {
      v20 = *(_DWORD *)(a2 + 376) - *(_DWORD *)(a2 + 376) % v19;
      if ( v19 > v20 )
        v20 = v19;
      v21 = v20;
    }
    else
    {
      v21 = 0;
    }
    do
    {
      v22 = v18;
      if ( v18 >= v21 )
        v22 = v21;
      v18 -= v22;
      MessageIndication = UdpCreateMessageIndication(a1, a2, v51, a4, a5, a6, (__int64)v50, v22, v22 > v19);
      *v10 = MessageIndication;
      if ( MessageIndication )
      {
        ++*a9;
        *v52 = *v10;
        v10 = (__int64 *)*v10;
      }
      v24 = *(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL);
      if ( v22 )
      {
        v25 = v22 + v24->CurrentMdlOffset;
        if ( v25 < *(_DWORD *)(v24->Link.Region + 40) )
        {
          v24->DataOffset += v22;
          v24->DataLength -= v22;
          v24->CurrentMdlOffset = v25;
        }
        else
        {
          NdisAdvanceNetBufferDataStart(v24, v22, 0, 0LL);
        }
      }
    }
    while ( v18 );
    v12 = v44;
    v26 = *(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL);
    CurrentMdlOffset = v26->CurrentMdlOffset;
    if ( CurrentMdlOffset >= DataOffsetDelta )
    {
      v26->DataOffset -= DataOffsetDelta;
      v26->DataLength += DataOffsetDelta;
      v26->CurrentMdlOffset = CurrentMdlOffset - DataOffsetDelta;
    }
    else
    {
      NdisRetreatNetBufferDataStart(v26, DataOffsetDelta, 0, NetioAllocateMdl);
    }
  }
  *v53 = v12 - *a9;
  return v49;
}
