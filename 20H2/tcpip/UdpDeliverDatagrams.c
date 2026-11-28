/*
 * XREFs of UdpDeliverDatagrams @ 0x1C002AEE0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C002B8F0 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C002C60C (InetFilterDatagramBySessionInformationAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C002C63C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C002C974 (InetInspectReceiveDiscard.c)
 *     INET_ADDR_EQUAL @ 0x1C002FFCC (INET_ADDR_EQUAL.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F176C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011CAD0 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpBeginDelivery @ 0x1C011E5F8 (UdpBeginDelivery.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 AlignOffset; // r10
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // r12
  int v19; // eax
  bool v20; // zf
  int v21; // r8d
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // esi
  __int64 v26; // rdx
  __int64 result; // rax
  __int64 i; // rbx
  _WORD *DataBuffer; // rsi
  int v30; // r12d
  int v31; // r15d
  __int64 v32; // rdi
  const IN6_ADDR *v33; // rcx
  struct _NET_BUFFER *v34; // rdi
  unsigned int v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // ecx
  unsigned __int64 v38; // rcx
  __int64 *v39; // r12
  __int64 v40; // r9
  _QWORD *v41; // rax
  _DWORD *v42; // rcx
  __int64 v43; // rcx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  __int64 v48; // rax
  __int64 *v49; // rdi
  int v50; // edi
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rcx
  _QWORD *v56; // rsi
  _QWORD *v57; // rdi
  _QWORD *v58; // rcx
  __int64 v59; // rax
  unsigned __int64 v60; // rdx
  int v61; // [rsp+60h] [rbp-A0h]
  unsigned int v62; // [rsp+64h] [rbp-9Ch] BYREF
  int v63; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v64; // [rsp+70h] [rbp-90h]
  __int64 v65; // [rsp+78h] [rbp-88h]
  int v66; // [rsp+80h] [rbp-80h]
  int v67; // [rsp+84h] [rbp-7Ch]
  int v68; // [rsp+88h] [rbp-78h]
  __int64 v69; // [rsp+90h] [rbp-70h]
  int v70; // [rsp+98h] [rbp-68h]
  int v71; // [rsp+9Ch] [rbp-64h]
  __int64 v72; // [rsp+A0h] [rbp-60h]
  int v73; // [rsp+A8h] [rbp-58h]
  unsigned int v74; // [rsp+ACh] [rbp-54h]
  __int64 MessageIndications; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v76; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v77; // [rsp+C0h] [rbp-40h]
  __int64 *v78; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v79[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v80; // [rsp+D8h] [rbp-28h]
  __int64 v81; // [rsp+E0h] [rbp-20h]
  __int128 v82; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v83; // [rsp+F8h] [rbp-8h]
  __int128 v84; // [rsp+108h] [rbp+8h]
  _QWORD v85[3]; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v86[7]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  __int128 v89; // [rsp+1B0h] [rbp+B0h]
  __int64 v90; // [rsp+1C0h] [rbp+C0h]
  char v91; // [rsp+220h] [rbp+120h]
  unsigned __int16 v92; // [rsp+228h] [rbp+128h] BYREF
  unsigned __int16 v93; // [rsp+230h] [rbp+130h] BYREF
  _WORD *v94; // [rsp+238h] [rbp+138h]

  v94 = a4;
  AlignOffset = 0LL;
  MessageIndications = 0LL;
  v91 = 0;
  v70 = 0;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v10 = *(_QWORD *)(a2 + 224);
    v11 = *(_DWORD *)(a2 + 236);
    v12 = *(_DWORD *)(a2 + 232);
  }
  else if ( a1 == *(_QWORD *)(a2 + 248) )
  {
    v10 = *(_QWORD *)(a2 + 240);
    v11 = *(_DWORD *)(a2 + 260);
    v12 = *(_DWORD *)(a2 + 256);
  }
  else
  {
    v10 = 0LL;
    v11 = 0;
    v12 = 0;
  }
  v66 = v12;
  v13 = *(_QWORD *)(a2 + 288);
  v72 = v10;
  v73 = v11;
  if ( v13 && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 304) == a1 )
    {
      v90 = 0LL;
      v16 = *(_QWORD *)(a1 + 48);
      v87 = 0LL;
      v88 = v13;
      v17 = *(_QWORD *)(a1 + 40);
      memset(v86, 0, sizeof(v86));
      v89 = 0LL;
      (*(void (__fastcall **)(__int64, _OWORD *))(v16 + 64))(v17, v86);
      LODWORD(v15) = *(unsigned __int16 *)(a2 + 272);
      AlignOffset = 0LL;
      a4 = v94;
      v14 = v88;
    }
    else
    {
      v14 = -1LL;
      LODWORD(v15) = 0;
    }
  }
  else
  {
    v14 = 0LL;
    LODWORD(v15) = 0;
  }
  v18 = &MessageIndications;
  v19 = *(_DWORD *)(a2 + 20) & 0x80000;
  v65 = v14;
  v67 = v15;
  v81 = *(_QWORD *)(a2 + 176);
  v20 = *(_DWORD *)(a2 + 376) == 0;
  v64 = &MessageIndications;
  v21 = v19 != 0 ? 48 : 24;
  if ( v20 )
    v21 = v19 != 0 ? 0x18 : 0;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v22 = *(_BYTE *)(a3 + 16);
  v23 = *(_QWORD *)(a3 + 32);
  v71 = v21;
  v24 = *(_QWORD *)(a3 + 24);
  v77 = v24;
  v69 = v23;
  if ( (v22 & 8) != 0 )
  {
    v25 = v73;
    v68 = v73;
    if ( v73 == -2 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073700844;
      v26 = *(_QWORD *)a3;
      result = (__int64)a5;
      *a5 = *(_QWORD *)a3;
      if ( v26 )
      {
        result = UdpBeginDelivery(a1, v26, v24);
        *a6 = result;
      }
      return result;
    }
    v66 = v73;
  }
  else
  {
    v25 = v66;
    v68 = v66;
  }
  if ( (v22 & 1) != 0 && (unsigned int)(*(_DWORD *)(v23 + 24) - 1) <= 1 )
  {
    v91 = 1;
    v70 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
  }
  if ( v14
    && (v14 == -1
     || (_WORD)v15 != *a4 && (_WORD)v15
     || !(unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v14 + 16), v24)) )
  {
    v61 = AlignOffset;
    if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 2) != 0 )
    {
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        v24,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        AlignOffset,
        AlignOffset,
        AlignOffset,
        AlignOffset,
        5,
        1);
      AlignOffset = 0LL;
    }
    v62 = AlignOffset;
    v63 = AlignOffset;
  }
  else
  {
    v61 = InetFilterDatagramBySessionInformationAf(a1, v10, a3);
    if ( !v61 && dword_1C0200D24 == 1 && (byte_1C0208D86 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        v24,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    AlignOffset = 0LL;
    v62 = 0;
    v63 = 0;
    if ( v61 )
    {
      v76 = 0LL;
      MessageIndications = UdpInspectDatagramAndCreateMessageIndications(
                             a1,
                             a2,
                             v72,
                             v25,
                             v71,
                             a3,
                             (__int64)v94,
                             (__int64)&v76,
                             (__int64)&v62,
                             (__int64)&v63);
      if ( MessageIndications )
        v18 = v76;
      AlignOffset = 0LL;
      v64 = v18;
    }
  }
  i = *(_QWORD *)a3;
  if ( i )
  {
    while ( 1 )
    {
      DataBuffer = *(_WORD **)(i + 72);
      v30 = -1073741811;
      v31 = 2;
      if ( DataBuffer )
        goto LABEL_58;
      v32 = *(_QWORD *)(i + 8);
      if ( *(int *)(v32 + 140) < 0 )
      {
        v39 = a6;
        *a6 = AlignOffset;
LABEL_103:
        for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
        {
          v51 = UdpBeginDelivery(a1, i, v24);
          *v39 = v51;
          if ( v51 )
            break;
        }
        v14 = v65;
LABEL_107:
        v18 = v64;
        break;
      }
      v33 = *(const IN6_ADDR **)(i + 24);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v33) )
          goto LABEL_45;
      }
      else if ( *(_DWORD *)v33->u.Byte )
      {
        goto LABEL_45;
      }
      if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
      {
        v31 = AlignOffset;
LABEL_57:
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, 0LL, 0LL, i, 0, v31);
        *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v30;
        v38 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        ++*(_DWORD *)(v38 + *(_QWORD *)(a1 + 128) + 12);
        AlignOffset = 0LL;
        DataBuffer = 0LL;
        v68 = v66;
        goto LABEL_58;
      }
LABEL_45:
      v34 = *(struct _NET_BUFFER **)(v32 + 8);
      if ( v34->DataLength < 8 )
        goto LABEL_57;
      DataBuffer = NdisGetDataBuffer(v34, 8u, (PVOID)(i + 88), 1u, AlignOffset);
      v35 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
      v74 = v35;
      if ( v35 < 8 || v35 > v34->DataLength )
        goto LABEL_57;
      v36 = *(_QWORD *)(i + 8);
      if ( !*(_WORD *)(v36 + 280) )
      {
        if ( DataBuffer[3] )
        {
          v82 = 0LL;
          v83 = 0LL;
          v84 = 0LL;
          v41 = (_QWORD *)WfpNblInfoGet(v36);
          if ( !v41 || v41 == MmBadPointer || (v42 = (_DWORD *)v41[3]) == 0LL || (*v42 & 0x100000) == 0 )
          {
            v15 = *(_QWORD *)(a1 + 32);
            v43 = *(_QWORD *)(i + 8);
            v44 = *(_DWORD *)(v15 + 16);
            if ( v44 == 6 )
            {
              v45 = *(_DWORD *)(v43 + 144);
              if ( (v45 & 8) != 0 )
                goto LABEL_51;
              if ( (v45 & 1) != 0 )
              {
                v31 = 3;
                v30 = -1073741761;
                goto LABEL_57;
              }
            }
            else if ( v44 == 17 )
            {
              v46 = *(_DWORD *)(v43 + 144);
              if ( (v46 & 0x10) != 0 )
                goto LABEL_51;
              if ( (v46 & 2) != 0 )
                goto LABEL_83;
            }
            *(_QWORD *)&v82 = *(_QWORD *)(a1 + 40);
            *((_QWORD *)&v82 + 1) = *(_QWORD *)(v43 + 8);
            *(_QWORD *)&v83 = *(_QWORD *)(i + 24);
            *((_QWORD *)&v83 + 1) = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
            *(_QWORD *)&v84 = *(unsigned int *)(v15 + 16);
            DWORD2(v84) = v74;
            if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(a1 + 48) + 8LL))(&v82) != 0xFFFF )
            {
LABEL_83:
              v31 = 3;
              v30 = -1073741761;
              goto LABEL_57;
            }
          }
        }
        else if ( *(_WORD *)(a1 + 24) == 23 )
        {
          goto LABEL_83;
        }
      }
LABEL_51:
      v37 = v34->CurrentMdlOffset + 8;
      if ( v37 >= *(_DWORD *)(v34->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v34, 8u, 0, 0LL);
      }
      else
      {
        v34->DataOffset += 8;
        v34->DataLength -= 8;
        v34->CurrentMdlOffset = v37;
      }
      *(_DWORD *)(i + 48) += 8;
      AlignOffset = 0LL;
      *(_QWORD *)(i + 72) = DataBuffer;
LABEL_58:
      v39 = a6;
      *a6 = (__int64)DataBuffer;
      if ( !DataBuffer )
        goto LABEL_103;
      v40 = v69;
      if ( v94[1] != DataBuffer[1]
        || v69 != *(_QWORD *)(i + 32)
        || v91 && *(_DWORD *)(*(_QWORD *)(i + 8) + 208LL) != v70 )
      {
        v14 = v65;
        v18 = v64;
        goto LABEL_109;
      }
      v14 = v65;
      if ( v65
        && (v65 == -1
         || (_WORD)v67 != *DataBuffer && (_WORD)v67
         || !(unsigned __int8)INET_ADDR_EQUAL(
                                *(unsigned __int16 *)(a1 + 24),
                                *(_QWORD *)(v65 + 16),
                                *(_QWORD *)(i + 24))) )
      {
        v61 = AlignOffset;
        if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v15,
            v24,
            *(_DWORD *)(i + 44),
            *(_WORD *)(a1 + 24),
            AlignOffset,
            AlignOffset,
            AlignOffset,
            AlignOffset,
            5,
            1);
        goto LABEL_91;
      }
      v47 = *(_DWORD *)(v40 + 24);
      if ( v47 != 3 )
      {
        if ( v47 == 4 )
        {
          if ( !v61 )
            goto LABEL_91;
        }
        else
        {
          v61 = 1;
        }
LABEL_88:
        v78 = 0LL;
        v92 = 0;
        v93 = 0;
        v48 = UdpInspectDatagramAndCreateMessageIndications(
                a1,
                a2,
                v72,
                v68,
                v71,
                i,
                *v39,
                (__int64)&v78,
                (__int64)&v92,
                (__int64)&v93);
        v49 = v64;
        v62 += v92;
        v63 += v93;
        *v64 = v48;
        if ( v48 )
          v49 = v78;
        v64 = v49;
        goto LABEL_91;
      }
      if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v77, *(_QWORD *)(i + 24)) )
      {
        v50 = v61;
      }
      else
      {
        v50 = InetFilterDatagramBySessionInformationAf(a1, v72, i);
        v61 = v50;
        v77 = *(_QWORD *)(i + 24);
      }
      if ( v50 )
        goto LABEL_88;
      if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 2) != 0 )
        McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v15,
          v24,
          *(_DWORD *)(i + 44),
          *(_WORD *)(a1 + 24),
          0,
          0LL,
          0,
          0LL,
          6,
          1);
LABEL_91:
      i = *(_QWORD *)i;
      if ( !i )
        goto LABEL_107;
      AlignOffset = 0LL;
    }
  }
  v40 = v69;
LABEL_109:
  *v18 = 0LL;
  v52 = MessageIndications;
  if ( MessageIndications )
  {
    v53 = *(_DWORD *)(v40 + 24);
    v79[1] = 0;
    v79[0] = v53 == 3 ? 6 : (v53 == 4) + 4;
    v54 = *(_QWORD *)(a2 + 184);
    v55 = *(_QWORD *)(a2 + 192);
    v80 = (_QWORD *)MessageIndications;
    (*(void (__fastcall **)(__int64, _DWORD *))(v54 + 8))(v55, v79);
    v56 = v80;
    while ( v56 )
    {
      v57 = v56;
      v56 = (_QWORD *)*v56;
      NetioDereferenceNetBufferList(v57[9], 0LL);
      v58 = (_QWORD *)v57[4];
      if ( v58 && v58 != v57 + 18 )
        ExFreePoolWithTag(v58, 0);
      FsbFree(v57);
    }
  }
  if ( v81 )
  {
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( *(_QWORD *)(a2 + 176) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v59 = *(_QWORD *)(a1 + 48);
    v85[1] = 0LL;
    v85[0] = v14;
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v59 + 72))(v85, v52, v24, v40);
  }
  if ( v63 || v62 )
  {
    v60 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v60) += v62;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v60 + 12) += v63;
  }
  result = (__int64)a5;
  *a5 = i;
  return result;
}
