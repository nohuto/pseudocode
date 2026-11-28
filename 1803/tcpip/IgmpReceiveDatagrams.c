/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C0033BF0
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0031388 (IppProcessMulticastDiscoveryQuery.c)
 *     IppInspectLocalDatagramsIn @ 0x1C00359C8 (IppInspectLocalDatagramsIn.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C015E788 (WPP_SF__IPV4__IPV4_.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C01673DC (IppProcessMulticastDiscoveryReport.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  struct _NET_BUFFER *v5; // r14
  unsigned int DataLength; // esi
  PMDL CurrentMdl; // rdi
  unsigned int v8; // ebp
  ULONG CurrentMdlOffset; // r13d
  char v10; // r12
  char *MappedSystemVa; // rcx
  unsigned int v12; // r15d
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // r13
  char *DataBuffer; // rdi
  __int64 v17; // r9
  int v18; // edx
  int v19; // eax
  int v20; // esi
  char v21; // r8
  unsigned __int8 v22; // cl
  unsigned __int64 v23; // r12
  int v24; // r15d
  int v25; // esi
  int v26; // edi
  int v27; // eax
  __int64 v28; // rdx
  PDEVICE_OBJECT v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  _WORD *v32; // r8
  ULONG v33; // ebp
  int v34; // edx
  int v35; // eax
  PVOID v36; // rax
  PVOID PoolWithTag; // rax
  int v38; // [rsp+48h] [rbp-80h]
  __int64 v39; // [rsp+70h] [rbp-58h]
  PVOID P; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v42; // [rsp+88h] [rbp-40h]

  if ( a1 )
  {
    v39 = 0LL;
    v4 = a1;
    P = 0LL;
    Storage = 0LL;
    v42 = 0;
    do
    {
      v5 = *(struct _NET_BUFFER **)(*(_QWORD *)(v4 + 8) + 8LL);
      DataLength = v5->DataLength;
      if ( DataLength < 8 )
      {
        v28 = *(_QWORD *)(v4 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids,
            DataLength);
          v28 = *(_QWORD *)(v4 + 8);
        }
        *(_DWORD *)(v28 + 140) = -1073741285;
        goto LABEL_23;
      }
      CurrentMdl = v5->CurrentMdl;
      v8 = 0;
      CurrentMdlOffset = v5->CurrentMdlOffset;
      v10 = 0;
      do
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !MappedSystemVa )
          goto LABEL_44;
        v12 = DataLength;
        if ( CurrentMdl->ByteCount - CurrentMdlOffset <= DataLength )
          v12 = CurrentMdl->ByteCount - CurrentMdlOffset;
        v13 = (unsigned __int16)tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v12, a4);
        if ( (v10 & 1) != 0 )
          v8 += ((unsigned __int8)v13 << 8) + (v13 >> 8);
        else
          v8 += v13;
        CurrentMdl = CurrentMdl->Next;
        v10 += v12;
        CurrentMdlOffset = 0;
        DataLength -= v12;
      }
      while ( DataLength );
      v14 = ((unsigned int)((unsigned __int16)v8 + HIWORD(v8)) >> 16) + (unsigned __int16)v8 + HIWORD(v8);
      if ( v14 != 0xFFFF )
        LOWORD(v14) = ~(_WORD)v14;
      if ( (_WORD)v14 != 0xFFFF )
      {
LABEL_44:
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v30 = 11LL;
          goto LABEL_48;
        }
LABEL_22:
        *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = -1073741285;
        goto LABEL_23;
      }
      v15 = *(_QWORD *)(*(_QWORD *)(v4 + 208) + 8LL);
      DataBuffer = (char *)NdisGetDataBuffer(v5, 8u, &Storage, 4u, 0);
      v17 = *(_QWORD *)(v4 + 216);
      if ( (*(_BYTE *)(v4 + 176) & 0x10) != 0 )
        v18 = 0;
      else
        v18 = *(_DWORD *)(v17 + 24);
      v19 = IppInspectLocalDatagramsIn(
              0,
              *(_QWORD *)(v4 + 208),
              *(_QWORD *)(v4 + 24),
              *(_QWORD *)(v17 + 8),
              v18,
              *(_BYTE *)(v4 + 16) & 1,
              2,
              (__int64)DataBuffer,
              *(_DWORD *)(v4 + 48),
              v38,
              qword_1C01E1E08,
              v4,
              *(_QWORD *)(v4 + 8));
      v20 = v19;
      if ( v19 >= 1 )
      {
        v31 = (unsigned int)(v19 - 1);
        if ( (unsigned int)v31 <= 1 )
        {
          LODWORD(v31) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v31 + qword_1C01E0970 + 176);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF__IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12,
              (unsigned int)&WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids,
              *(_QWORD *)(v4 + 24),
              **(_QWORD **)(*(_QWORD *)(v4 + 208) + 16LL));
          }
          *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = -1071513340;
          if ( v20 == 2 )
            *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = -1073741790;
        }
        goto LABEL_23;
      }
      v21 = *DataBuffer;
      if ( ((*DataBuffer - 18) & 0xFB) != 0 )
      {
        if ( v21 == 17 )
        {
          a4 = v5->DataLength;
          if ( (_DWORD)a4 == 8 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids);
            }
            v22 = DataBuffer[1];
            v23 = (unsigned __int64)(DataBuffer + 4);
            v24 = 0;
            v39 = 0LL;
            if ( v22 )
              v25 = 100 * v22;
            else
              v25 = 10000;
            v26 = (v22 != 0) + 1;
            goto LABEL_33;
          }
          if ( (unsigned int)a4 < 0xC )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids, a4);
            }
            goto LABEL_22;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids);
          }
          if ( (*(_BYTE *)(v4 + 177) & 2) == 0 )
          {
            v29 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              v30 = 16LL;
LABEL_48:
              WPP_SF_(*((_QWORD *)v29 + 3), v30, &WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids);
            }
            goto LABEL_22;
          }
          v32 = NdisGetDataBuffer(v5, 0xCu, &Storage, 4u, 0);
          v24 = (unsigned __int16)__ROR2__(v32[5], 8);
          v33 = 4 * v24 + 12;
          if ( v5->DataLength < v33 )
            goto LABEL_22;
          v34 = *((unsigned __int8 *)v32 + 1);
          v26 = 3;
          if ( (v34 & 0x80u) != 0 )
            v34 = (*((_BYTE *)v32 + 1) & 0xF | 0x10) << (((*((_BYTE *)v32 + 1) >> 4) & 7) + 3);
          v25 = 100 * v34;
          v35 = v32[4] & 7;
          if ( (v32[4] & 7) == 0 )
            v35 = 2;
          v23 = (unsigned __int64)(v32 + 2);
          *(_DWORD *)(v15 + 768) = v35;
          if ( !v24 )
            goto LABEL_33;
          v36 = NdisGetDataBuffer(v5, v33, 0LL, 1u, 0);
          v39 = (__int64)v36;
          if ( v36 )
            goto LABEL_81;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v33, 0x66623449u);
          P = PoolWithTag;
          if ( PoolWithTag )
          {
            v36 = NdisGetDataBuffer(v5, v33, PoolWithTag, 1u, 0);
LABEL_81:
            v39 = (__int64)v36 + 12;
LABEL_33:
            v27 = memcmp((const void *)v23, &in4addr_any, 4uLL);
            *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                         v15,
                                                         v26,
                                                         v23 & -(__int64)(v27 != 0),
                                                         v24,
                                                         v39,
                                                         v25);
            if ( P )
              ExFreePoolWithTag(P, 0);
            P = 0LL;
            goto LABEL_23;
          }
          *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = -1073741670;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = 1073741862;
        }
      }
      else
      {
        if ( *((_DWORD *)DataBuffer + 1) != ***(_DWORD ***)(*(_QWORD *)(v4 + 208) + 16LL)
          || (*(_BYTE *)(v4 + 176) & 0x10) != 0 )
        {
          goto LABEL_22;
        }
        *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                     v15,
                                                     (unsigned int)(v21 != 18) + 1,
                                                     DataBuffer + 4);
      }
LABEL_23:
      v4 = *(_QWORD *)v4;
    }
    while ( v4 );
  }
}
