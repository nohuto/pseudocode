/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0056630
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0017900 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036380 (Ipv6pValidateNetBuffer.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppProcessDeliverList @ 0x1C0054580 (IppProcessDeliverList.c)
 *     Ipv6pProcessOptions @ 0x1C0093260 (Ipv6pProcessOptions.c)
 *     IpIpsProviderDropPackets @ 0x1C0163EA0 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C016BCD0 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C017BF24 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C00069F8 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C011E304 (ShimIndicateDiscardNoClassify.c)
 *     ShimIpForwardDiscard @ 0x1C011E704 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C01248D0 (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C015D99C (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r11
  __int64 v8; // r8
  _DWORD *v9; // rdx
  unsigned int v10; // edi
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r13
  char *v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rax
  bool v20; // zf
  char v21; // dl
  int v22; // r10d
  __int64 v23; // r8
  int v24; // ecx
  unsigned int v25; // r11d
  __int64 v26; // r15
  _DWORD *v27; // rax
  char v28; // bl
  int v30; // eax
  _DWORD *v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // ecx
  _DWORD *v34; // rcx
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // ebx
  __int64 v40; // rcx
  _DWORD *v41; // rax
  unsigned int v42; // ecx
  unsigned int **v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // ebx
  _DWORD *v47; // rax
  int v48; // edx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // rax
  char v53; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v54; // [rsp+61h] [rbp-9Fh]
  int v55; // [rsp+64h] [rbp-9Ch] BYREF
  int v56; // [rsp+68h] [rbp-98h]
  unsigned int v57; // [rsp+6Ch] [rbp-94h] BYREF
  int v58; // [rsp+70h] [rbp-90h]
  int v59; // [rsp+74h] [rbp-8Ch] BYREF
  int v60; // [rsp+78h] [rbp-88h]
  int v61; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h]
  unsigned int *v63; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  __int128 v65; // [rsp+98h] [rbp-68h] BYREF
  __int128 v66; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v67[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v68; // [rsp+BCh] [rbp-44h]
  _QWORD *v69; // [rsp+C0h] [rbp-40h]
  unsigned __int16 v70[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v71; // [rsp+CCh] [rbp-34h]
  _QWORD *v72; // [rsp+D0h] [rbp-30h]
  __int64 v73; // [rsp+E0h] [rbp-20h] BYREF
  int v74; // [rsp+E8h] [rbp-18h]
  char v75; // [rsp+ECh] [rbp-14h]
  __int64 v76; // [rsp+F0h] [rbp-10h]
  int v77; // [rsp+F8h] [rbp-8h]
  char v78; // [rsp+FCh] [rbp-4h]
  unsigned int *v79; // [rsp+100h] [rbp+0h]
  __int64 v80; // [rsp+108h] [rbp+8h]
  int v81; // [rsp+110h] [rbp+10h]
  __int64 v82; // [rsp+118h] [rbp+18h]
  __int64 v83; // [rsp+120h] [rbp+20h]
  __int16 v84; // [rsp+128h] [rbp+28h]
  __int64 v85; // [rsp+130h] [rbp+30h]
  __int64 v86; // [rsp+140h] [rbp+40h] BYREF
  int v87; // [rsp+148h] [rbp+48h]
  char v88; // [rsp+150h] [rbp+50h] BYREF
  __int64 v89; // [rsp+158h] [rbp+58h]
  __int64 *v90; // [rsp+160h] [rbp+60h]
  int v91; // [rsp+168h] [rbp+68h]
  _DWORD v92[148]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD v93[148]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v94[20]; // [rsp+620h] [rbp+520h] BYREF
  _QWORD v95[20]; // [rsp+6C0h] [rbp+5C0h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = a1;
  v64 = a1;
  v8 = (unsigned int)v4;
  v9 = 0LL;
  v10 = 0;
  v11 = (_DWORD *)(*(_QWORD *)(a1 + 18208) + 192 * v4);
  v53 = 1;
  if ( a3 )
  {
    v12 = *(_QWORD *)(a3 + 216);
    if ( *(_DWORD *)v12 == 1769173065 )
    {
      v13 = *(_QWORD *)(v12 + 96);
LABEL_4:
      v9 = *(_DWORD **)(v13 + 8 * v8);
      goto LABEL_5;
    }
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a4 + 96);
    goto LABEL_4;
  }
LABEL_5:
  v14 = a3 & -(__int64)(a3 != 0);
  if ( a2 > 6 )
  {
    if ( a2 == 9 )
    {
      ++v11[44];
      v28 = 0;
      goto LABEL_33;
    }
    if ( a2 == 7 )
    {
      ++v11[29];
      if ( v14 )
        *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
      goto LABEL_14;
    }
    if ( a2 != 8 )
    {
      if ( a2 == 10 )
      {
        if ( v14 )
          *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
        v53 = 0;
      }
      else if ( a2 <= 127 || a2 > 129 )
      {
        goto LABEL_14;
      }
    }
LABEL_11:
    ++v11[36];
    if ( a2 != 4 && v14 )
      *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
    if ( v9 )
      ++v9[10];
    goto LABEL_14;
  }
  if ( a2 == 6 || a2 == 1 )
  {
    ++v11[28];
    if ( v9 )
      ++v9[8];
    goto LABEL_14;
  }
  if ( a2 == 2 )
  {
    ++v11[30];
    v53 = 0;
    if ( v14 )
      *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
    goto LABEL_14;
  }
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
    {
      if ( a2 == 5 )
      {
        ++v11[32];
        if ( v9 )
          ++v9[9];
      }
      goto LABEL_14;
    }
    goto LABEL_11;
  }
  ++v11[31];
LABEL_14:
  if ( a3 )
  {
    v15 = *(char **)(a3 + 208);
    if ( v15 )
      v16 = *((_QWORD *)v15 + 1);
    else
      v16 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
    if ( v15 && *(_DWORD *)v15 == 1634496585 )
    {
      v17 = *(_QWORD *)(a3 + 208);
    }
    else
    {
      v30 = *(_DWORD *)(a3 + 248);
      v86 = *(_QWORD *)(a3 + 240);
      v91 = v30;
      v31 = *(_DWORD **)v16;
      v90 = &v86;
      v89 = v16;
      v32 = (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v31 + 5) + 168LL))(v86) << 28;
      v33 = v32 >> 28;
      if ( v32 >> 28 <= 1 )
      {
        v34 = (_DWORD *)(v16 + 8);
      }
      else if ( v33 >= 0xE )
      {
        v34 = *(_DWORD **)v16;
      }
      else
      {
        v34 = (_DWORD *)(v16 + 4 * ((int)(v33 - 2) + 194LL));
      }
      v15 = &v88;
      v5 = v64;
      v35 = v32 | *v34 & 0xFFFFFFF;
      v17 = *(_QWORD *)(a3 + 208);
      v87 = v35;
    }
    if ( v17 && *(_DWORD *)v17 == 1701736521 )
      v18 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 24LL);
    else
      v18 = 0;
    v19 = *(_QWORD *)(a3 + 216);
    v21 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
    v20 = (*(_BYTE *)(a3 + 176) & 0x10) == 0;
    v55 = v18;
    v54 = v21;
    if ( v20 )
      v22 = *(_DWORD *)(v19 + 24);
    else
      v22 = 0;
    v23 = *(_QWORD *)(a3 + 256);
    v24 = *(_DWORD *)(a3 + 48);
    v25 = *(_DWORD *)(v5 + 24);
    v26 = *(_QWORD *)(a3 + 8);
    v62 = *(_QWORD *)(v19 + 8);
    v27 = *(_DWORD **)v16;
    v56 = v22;
    v58 = v24;
    v63 = (unsigned int *)v23;
    v20 = (v27[16] & 0x20) == 0;
    v57 = v25;
    if ( v20 )
    {
      if ( a2 >= 127 )
      {
        if ( a2 < 255 )
          v10 = ShimIpForwardDiscard(v25, v62, v22, v16, v18, v23, (__int64)v15, v24, v26, v21, a2);
      }
      else
      {
        v60 = *(_DWORD *)(v16 + 8);
        if ( v25 )
        {
          v59 = 0;
          if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
          {
            v55 = 0;
            v68 = 10;
            v67[0] = 2;
            v69 = v94;
            memset(v94, 0, sizeof(v94));
            v37 = **((_QWORD **)v15 + 2);
            LODWORD(v94[0]) = 11;
            LODWORD(v94[2]) = 11;
            v94[3] = v63;
            LOBYTE(v94[5]) = v15[24];
            v38 = *((_QWORD *)v15 + 1);
            v39 = *(_DWORD *)(v62 + 8);
            v94[7] = v38 + 16;
            v94[1] = v37;
            v40 = *(_QWORD *)(v62 + 40);
            LODWORD(v94[11]) = v56;
            LODWORD(v94[4]) = 1;
            LODWORD(v94[6]) = 4;
            LODWORD(v94[8]) = 3;
            LODWORD(v94[9]) = v39;
            LODWORD(v94[10]) = 3;
            LODWORD(v94[15]) = *(_DWORD *)(v40 + 20);
            LODWORD(v94[14]) = 3;
            LODWORD(v94[17]) = *(_DWORD *)(v40 + 24);
            v41 = *(_DWORD **)v62;
            LODWORD(v94[16]) = 3;
            LODWORD(v94[19]) = *v41;
            LODWORD(v94[13]) = v54;
            LODWORD(v94[18]) = 3;
            LODWORD(v94[12]) = 3;
            memset(v92, 0, sizeof(v92));
            v92[19] = v60;
            v92[10] = v58;
            v92[70] = *(_DWORD *)(a3 + 20);
            v92[18] = v39;
            LODWORD(v65) = 0;
            *((_QWORD *)&v65 + 1) = 0LL;
            v92[0] = 772;
            DWORD1(v65) = a2;
            if ( (unsigned int)ShimIndicateDiscard(
                                 2u,
                                 3u,
                                 v67,
                                 (__int64)v92,
                                 v26,
                                 &v65,
                                 0,
                                 &v55,
                                 (_QWORD *)&v65 + 1,
                                 &v59) == 4097 )
            {
              if ( (v55 & 1) != 0 )
              {
                v10 = 2;
              }
              else
              {
                v10 = 1;
                ShimIndicateDiscardNoClassify(3, (unsigned int)v67, (unsigned int)v92, v26, v59, *((__int64 *)&v65 + 1));
              }
            }
          }
        }
        else
        {
          v57 = 0;
          if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
          {
            v61 = 0;
            v72 = v95;
            v70[0] = 0;
            v71 = 10;
            memset(v95, 0, sizeof(v95));
            v42 = 0;
            if ( v63 )
              v42 = *v63;
            v43 = (unsigned int **)*((_QWORD *)v15 + 2);
            LODWORD(v95[3]) = _byteswap_ulong(v42);
            LODWORD(v95[2]) = 3;
            v44 = *(_QWORD *)(v62 + 40);
            LODWORD(v95[1]) = _byteswap_ulong(**v43);
            LOBYTE(v95[5]) = v15[24];
            v45 = *((_QWORD *)v15 + 1);
            v46 = *(_DWORD *)(v62 + 8);
            v95[7] = v45 + 16;
            LODWORD(v95[11]) = v56;
            LODWORD(v95[0]) = 3;
            LODWORD(v95[4]) = 1;
            LODWORD(v95[6]) = 4;
            LODWORD(v95[8]) = 3;
            LODWORD(v95[9]) = v46;
            LODWORD(v95[10]) = 3;
            LODWORD(v95[15]) = *(_DWORD *)(v44 + 20);
            LODWORD(v95[14]) = 3;
            LODWORD(v95[17]) = *(_DWORD *)(v44 + 24);
            v47 = *(_DWORD **)v62;
            LODWORD(v95[16]) = 3;
            LODWORD(v95[19]) = *v47;
            LODWORD(v95[13]) = v54;
            LODWORD(v95[18]) = 3;
            LODWORD(v95[12]) = 3;
            memset(v93, 0, sizeof(v93));
            v93[19] = v60;
            v93[10] = v58;
            v93[70] = *(_DWORD *)(a3 + 20);
            v93[18] = v46;
            v93[0] = 772;
            LODWORD(v66) = 0;
            DWORD1(v66) = a2;
            *((_QWORD *)&v66 + 1) = 0LL;
            if ( (unsigned int)ShimIndicateDiscard(
                                 0,
                                 1u,
                                 v70,
                                 (__int64)v93,
                                 v26,
                                 &v66,
                                 0,
                                 &v61,
                                 (_QWORD *)&v66 + 1,
                                 &v57) == 4097 )
            {
              if ( (v61 & 1) != 0 )
              {
                v10 = 2;
              }
              else
              {
                v10 = 1;
                ShimIndicateDiscardNoClassify(1, (unsigned int)v70, (unsigned int)v93, v26, v57, *((__int64 *)&v66 + 1));
              }
            }
          }
        }
      }
      if ( v26 )
        *(_DWORD *)(v26 + 136) &= ~0x800000u;
    }
    else
    {
      v36 = FwppGetvSwitchNblContext(v26);
      if ( (*(_DWORD *)(v26 + 136) & 0x1000000) == 0 )
        *(_BYTE *)(v36 + 72) = 1;
      v85 = v36;
      v74 = v56;
      v77 = v55;
      v79 = v63;
      v84 = 256;
      v73 = v62;
      v75 = 0;
      v76 = v16;
      v78 = 0;
      if ( v15 )
        v80 = **((_QWORD **)v15 + 2);
      else
        v80 = 0LL;
      if ( v15 )
        v81 = *((_DWORD *)v15 + 6);
      else
        v81 = 0;
      v82 = 0LL;
      v83 = v26;
      LOBYTE(v10) = (unsigned int)IppInspectForwardedvSwitchPacket(v57, &v73) == 3;
      ++v10;
    }
    v5 = v64;
  }
  v28 = v53;
LABEL_33:
  if ( (dword_1C01E9F14 & 0x40000) != 0 )
  {
    v48 = 256;
    LODWORD(v49) = 0;
    LODWORD(v50) = 0;
    if ( a3 )
    {
      v51 = *(_QWORD *)(a3 + 208);
      v49 = *(_QWORD *)(a3 + 256);
      if ( v51 && *(_DWORD *)v51 == 1634496585 )
        v50 = **(_QWORD **)(v51 + 16);
      else
        v50 = *(_QWORD *)(a3 + 240);
      v48 = *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x2C);
      v52 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v52 = 0LL;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v5 + 28), v48, v49, v50, a2, 1, v52);
  }
  if ( !v10 )
    return v28 == 0;
  return v10;
}
