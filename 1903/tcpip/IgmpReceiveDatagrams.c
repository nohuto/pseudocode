/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C01A6230
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0015F70 (IppInspectLocalDatagramsIn.c)
 *     IppChecksumDatagram @ 0x1C008D740 (IppChecksumDatagram.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0191ABC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0191EA4 (IppProcessMulticastDiscoveryReport.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C01A67EC (WPP_SF__IPV4__IPV4_.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  struct _NET_BUFFER *v2; // rdi
  unsigned int DataLength; // r10d
  __int64 v4; // rdx
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // r13
  unsigned __int8 *DataBuffer; // rsi
  __int64 v9; // r9
  int v10; // edx
  int v11; // eax
  int v12; // r8d
  int v13; // ebp
  __int64 v14; // rax
  unsigned __int8 v15; // r8
  unsigned int v16; // r9d
  _WORD *v17; // rax
  int v18; // r15d
  ULONG v19; // r14d
  int v20; // edx
  int v21; // esi
  unsigned __int64 v22; // r12
  int v23; // ebp
  int v24; // eax
  PVOID v25; // rax
  PVOID PoolWithTag; // rax
  __int64 v27; // r8
  unsigned __int8 v28; // cl
  int v29; // eax
  int v30; // [rsp+48h] [rbp-80h]
  __int64 v31; // [rsp+70h] [rbp-58h]
  PVOID P; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v34; // [rsp+88h] [rbp-40h]

  v1 = a1;
  v31 = 0LL;
  Storage = 0LL;
  v34 = 0;
  P = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v2 = *(struct _NET_BUFFER **)(*(_QWORD *)(v1 + 8) + 8LL);
      DataLength = v2->DataLength;
      if ( DataLength < 8 )
      {
        v4 = *(_QWORD *)(v1 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_f484dea9d5eb3f08ccb5687555f074fc_Traceguids,
            DataLength);
          v4 = *(_QWORD *)(v1 + 8);
        }
        *(_DWORD *)(v4 + 140) = -1073741285;
        goto LABEL_53;
      }
      if ( IppChecksumDatagram((__int64)v2, DataLength, 0LL, 0LL, 0, 0, 0) != -1 )
        break;
      v7 = *(_QWORD *)(*(_QWORD *)(v1 + 208) + 8LL);
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v2, 8u, &Storage, 4u, 0);
      v9 = *(_QWORD *)(v1 + 216);
      if ( (*(_BYTE *)(v1 + 176) & 0x10) != 0 )
        v10 = 0;
      else
        v10 = *(_DWORD *)(v9 + 24);
      v11 = IppInspectLocalDatagramsIn(
              0,
              *(_QWORD *)(v1 + 208),
              *(_QWORD *)(v1 + 24),
              *(_QWORD *)(v9 + 8),
              v10,
              *(_BYTE *)(v1 + 16) & 1,
              2,
              DataBuffer,
              *(_DWORD *)(v1 + 48),
              v30,
              *((__int64 *)&xmmword_1C0205090 + 1),
              v1,
              *(_QWORD *)(v1 + 8));
      v13 = v11;
      if ( v11 >= 1 )
      {
        v14 = (unsigned int)(v11 - 1);
        if ( (unsigned int)v14 <= 1 )
        {
          LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v14 + qword_1C0201A08 + 176);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF__IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(_QWORD *)(*(_QWORD *)(v1 + 208) + 16LL),
              v12,
              *(_QWORD *)(v1 + 24),
              **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
          }
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
          if ( v13 == 2 )
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
        }
        goto LABEL_53;
      }
      v15 = *DataBuffer;
      if ( ((*DataBuffer - 18) & 0xFB) == 0 )
      {
        if ( *((_DWORD *)DataBuffer + 1) == ***(_DWORD ***)(*(_QWORD *)(v1 + 208) + 16LL)
          && (*(_BYTE *)(v1 + 176) & 0x10) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                       v7,
                                                       (unsigned int)(v15 != 18) + 1,
                                                       (__int64)(DataBuffer + 4));
          goto LABEL_53;
        }
        goto LABEL_14;
      }
      if ( v15 != 17 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
        goto LABEL_53;
      }
      v16 = v2->DataLength;
      if ( v16 == 8 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_f484dea9d5eb3f08ccb5687555f074fc_Traceguids);
        }
        v28 = DataBuffer[1];
        v22 = (unsigned __int64)(DataBuffer + 4);
        v18 = 0;
        v31 = 0LL;
        if ( v28 )
          v23 = 100 * v28;
        else
          v23 = 10000;
        v21 = (v28 != 0) + 1;
        goto LABEL_65;
      }
      if ( v16 < 0xC )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_f484dea9d5eb3f08ccb5687555f074fc_Traceguids,
            v16);
        }
        goto LABEL_14;
      }
      if ( (*(_BYTE *)(v1 + 177) & 2) == 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v6 = 15;
LABEL_13:
          WPP_SF_(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_f484dea9d5eb3f08ccb5687555f074fc_Traceguids);
        }
LABEL_14:
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        goto LABEL_53;
      }
      v17 = NdisGetDataBuffer(v2, 0xCu, &Storage, 4u, 0);
      v18 = (unsigned __int16)__ROR2__(v17[5], 8);
      v19 = 4 * v18 + 12;
      if ( v2->DataLength >= v19 )
      {
        v20 = *((unsigned __int8 *)v17 + 1);
        v21 = 3;
        if ( (v20 & 0x80u) != 0 )
          v20 = (*((_BYTE *)v17 + 1) & 0xF | 0x10) << (((*((_BYTE *)v17 + 1) >> 4) & 7) + 3);
        v22 = (unsigned __int64)(v17 + 2);
        v23 = 100 * v20;
        v24 = v17[4] & 7;
        if ( !v24 )
          v24 = 2;
        *(_DWORD *)(v7 + 768) = v24;
        if ( !v18 )
          goto LABEL_65;
        v25 = NdisGetDataBuffer(v2, v19, 0LL, 1u, 0);
        v31 = (__int64)v25;
        if ( v25 )
          goto LABEL_56;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v19, 0x66623449u);
        P = PoolWithTag;
        if ( PoolWithTag )
        {
          v25 = NdisGetDataBuffer(v2, v19, PoolWithTag, 1u, 0);
LABEL_56:
          v31 = (__int64)v25 + 12;
LABEL_65:
          v29 = memcmp((const void *)v22, &in4addr_any, 4uLL);
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                       v7,
                                                       v21,
                                                       v22 & -(__int64)(v29 != 0),
                                                       v18,
                                                       v31,
                                                       v23);
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          goto LABEL_53;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v27,
            L"IGMP source list (IPNG)");
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
      }
LABEL_53:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
        return;
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v6 = 11;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
}
