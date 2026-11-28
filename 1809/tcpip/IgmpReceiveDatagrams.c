/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C01A45A0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C006AADC (IppInspectLocalDatagramsIn.c)
 *     IppChecksumDatagram @ 0x1C00CC624 (IppChecksumDatagram.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C0187854 (WPP_SF__IPV4__IPV4_.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019061C (IppProcessMulticastDiscoveryReport.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  struct _NET_BUFFER *v2; // rbp
  unsigned int DataLength; // r10d
  __int64 v4; // rdx
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // r13
  unsigned __int8 *DataBuffer; // rdi
  __int64 v9; // r9
  int v10; // edx
  int v11; // eax
  int v12; // esi
  __int64 v13; // rax
  unsigned __int8 v14; // r8
  unsigned int v15; // r9d
  _WORD *v16; // rax
  int v17; // r15d
  ULONG v18; // r14d
  int v19; // edx
  int v20; // edi
  unsigned __int64 v21; // r12
  int v22; // esi
  int v23; // eax
  PVOID v24; // rax
  unsigned __int8 v25; // cl
  int v26; // eax
  int v27; // [rsp+48h] [rbp-80h]
  __int64 v28; // [rsp+70h] [rbp-58h]
  PVOID P; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v31; // [rsp+88h] [rbp-40h]

  if ( a1 )
  {
    v28 = 0LL;
    v1 = a1;
    Storage = 0LL;
    v31 = 0;
    P = 0LL;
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
            (__int64)&WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids,
            DataLength);
          v4 = *(_QWORD *)(v1 + 8);
        }
        *(_DWORD *)(v4 + 140) = -1073741285;
        goto LABEL_55;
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
              *(void **)(v1 + 24),
              *(unsigned int ***)(v9 + 8),
              v10,
              *(_BYTE *)(v1 + 16) & 1,
              2,
              DataBuffer,
              *(_DWORD *)(v1 + 48),
              v27,
              (volatile signed __int32 *)qword_1C02010F0,
              v1,
              *(_QWORD *)(v1 + 8));
      v12 = v11;
      if ( v11 >= 1 )
      {
        v13 = (unsigned int)(v11 - 1);
        if ( (unsigned int)v13 <= 1 )
        {
          LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v13 + qword_1C01FDA30 + 176);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF__IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids,
              *(_QWORD *)(v1 + 24),
              **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
          }
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
          if ( v12 == 2 )
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
        }
        goto LABEL_55;
      }
      v14 = *DataBuffer;
      if ( ((*DataBuffer - 18) & 0xFB) == 0 )
      {
        if ( *((_DWORD *)DataBuffer + 1) == ***(_DWORD ***)(*(_QWORD *)(v1 + 208) + 16LL)
          && (*(_BYTE *)(v1 + 176) & 0x10) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                       v7,
                                                       (unsigned int)(v14 != 18) + 1,
                                                       (__int64)(DataBuffer + 4));
          goto LABEL_55;
        }
        goto LABEL_15;
      }
      if ( v14 != 17 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
        goto LABEL_55;
      }
      v15 = v2->DataLength;
      if ( v15 == 8 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids);
        }
        v25 = DataBuffer[1];
        v21 = (unsigned __int64)(DataBuffer + 4);
        v17 = 0;
        v28 = 0LL;
        if ( v25 )
          v22 = 100 * v25;
        else
          v22 = 10000;
        v20 = (v25 != 0) + 1;
        goto LABEL_67;
      }
      if ( v15 < 0xC )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids,
            v15);
        }
        goto LABEL_15;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids);
      }
      if ( (*(_BYTE *)(v1 + 177) & 2) == 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v6 = 16;
LABEL_14:
          WPP_SF_(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids);
        }
LABEL_15:
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        goto LABEL_55;
      }
      v16 = NdisGetDataBuffer(v2, 0xCu, &Storage, 4u, 0);
      v17 = (unsigned __int16)__ROR2__(v16[5], 8);
      v18 = 4 * v17 + 12;
      if ( v2->DataLength >= v18 )
      {
        v19 = *((unsigned __int8 *)v16 + 1);
        v20 = 3;
        if ( (v19 & 0x80u) != 0 )
          v19 = (*((_BYTE *)v16 + 1) & 0xF | 0x10) << (((*((_BYTE *)v16 + 1) >> 4) & 7) + 3);
        v21 = (unsigned __int64)(v16 + 2);
        v22 = 100 * v19;
        v23 = v16[4] & 7;
        if ( !v23 )
          v23 = 2;
        *(_DWORD *)(v7 + 768) = v23;
        if ( !v17 )
          goto LABEL_67;
        v24 = NdisGetDataBuffer(v2, v18, 0LL, 1u, 0);
        v28 = (__int64)v24;
        if ( v24 )
          goto LABEL_58;
        P = ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x66623449u);
        if ( P )
        {
          v24 = NdisGetDataBuffer(v2, v18, P, 1u, 0);
LABEL_58:
          v28 = (__int64)v24 + 12;
LABEL_67:
          v26 = memcmp((const void *)v21, &in4addr_any, 4uLL);
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                       v7,
                                                       v20,
                                                       v21 & -(__int64)(v26 != 0),
                                                       v17,
                                                       v28,
                                                       v22);
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          goto LABEL_55;
        }
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
      }
LABEL_55:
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
      goto LABEL_14;
    }
    goto LABEL_15;
  }
}
