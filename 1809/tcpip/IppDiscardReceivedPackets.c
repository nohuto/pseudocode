/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C007A9C0
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x1C0002340 (Ipv4pValidateNetBuffer.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppProcessDeliverList @ 0x1C0077B10 (IppProcessDeliverList.c)
 *     Ipv6pValidateNetBuffer @ 0x1C008C760 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pProcessOptions @ 0x1C00C7FC8 (Ipv6pProcessOptions.c)
 *     Ipv4pProcessOptions @ 0x1C00D063C (Ipv4pProcessOptions.c)
 *     IppValidateHeaderChain @ 0x1C00E47FC (IppValidateHeaderChain.c)
 *     IpIpsProviderDropPackets @ 0x1C018BBB0 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C01947F0 (IppReceiveEsp.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0002B6C (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0154110 (ShimIndicateDiscardNoClassify.c)
 *     ShimIpForwardDiscard @ 0x1C0154484 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C0157F8C (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C0186BA0 (IppLogPacketDiscard.c)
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
  __int64 v14; // r15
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
  __int64 v26; // r13
  _DWORD *v27; // rax
  unsigned int v28; // r12d
  char v29; // bl
  int v31; // eax
  _DWORD *v32; // rax
  unsigned int v33; // eax
  __int64 v34; // rcx
  _DWORD *v35; // rcx
  int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ebx
  __int64 v41; // rcx
  _DWORD *v42; // rax
  int v43; // eax
  unsigned int v44; // ecx
  unsigned int **v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  int v48; // ebx
  _DWORD *v49; // rax
  int v50; // edx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // rax
  char v55; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v56; // [rsp+61h] [rbp-9Fh]
  unsigned int v57; // [rsp+64h] [rbp-9Ch] BYREF
  int v58; // [rsp+68h] [rbp-98h] BYREF
  int v59; // [rsp+6Ch] [rbp-94h]
  int v60; // [rsp+70h] [rbp-90h]
  int v61; // [rsp+74h] [rbp-8Ch] BYREF
  int v62; // [rsp+78h] [rbp-88h] BYREF
  __int64 v63; // [rsp+80h] [rbp-80h]
  unsigned int *v64; // [rsp+88h] [rbp-78h]
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int128 v66; // [rsp+98h] [rbp-68h] BYREF
  __int128 v67; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v68[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v69; // [rsp+BCh] [rbp-44h]
  _QWORD *v70; // [rsp+C0h] [rbp-40h]
  unsigned __int16 v71[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v72; // [rsp+CCh] [rbp-34h]
  _QWORD *v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+E0h] [rbp-20h] BYREF
  int v75; // [rsp+E8h] [rbp-18h]
  char v76; // [rsp+ECh] [rbp-14h]
  __int64 v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F8h] [rbp-8h]
  char v79; // [rsp+FCh] [rbp-4h]
  unsigned int *v80; // [rsp+100h] [rbp+0h]
  __int64 v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+110h] [rbp+10h]
  __int64 v83; // [rsp+118h] [rbp+18h]
  __int64 v84; // [rsp+120h] [rbp+20h]
  __int16 v85; // [rsp+128h] [rbp+28h]
  __int64 v86; // [rsp+130h] [rbp+30h]
  __int64 v87; // [rsp+140h] [rbp+40h] BYREF
  int v88; // [rsp+148h] [rbp+48h]
  char v89; // [rsp+150h] [rbp+50h] BYREF
  __int64 v90; // [rsp+158h] [rbp+58h]
  __int64 *v91; // [rsp+160h] [rbp+60h]
  int v92; // [rsp+168h] [rbp+68h]
  _DWORD v93[148]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD v94[148]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v95[20]; // [rsp+620h] [rbp+520h] BYREF
  _QWORD v96[20]; // [rsp+6C0h] [rbp+5C0h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = a1;
  v65 = a1;
  v8 = (unsigned int)v4;
  v9 = 0LL;
  v10 = 0;
  v11 = (_DWORD *)(*(_QWORD *)(a1 + 20320) + 192 * v4);
  v55 = 1;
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
  if ( a2 > 129 )
    goto LABEL_16;
  if ( a2 >= 128 )
    goto LABEL_13;
  if ( a2 > 6 )
  {
    if ( a2 == 7 )
    {
      ++v11[29];
LABEL_40:
      if ( v14 )
        *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
      goto LABEL_16;
    }
    if ( a2 != 8 )
    {
      if ( a2 == 9 )
      {
        ++v11[44];
        v29 = 0;
        goto LABEL_35;
      }
      if ( a2 != 10 )
      {
        if ( a2 != 13 )
          goto LABEL_16;
LABEL_65:
        ++v11[28];
        if ( v9 )
          ++v9[8];
        goto LABEL_16;
      }
      if ( v14 )
        *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
      v55 = 0;
    }
LABEL_13:
    ++v11[36];
    if ( a2 != 4 && v14 )
      *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
    if ( v9 )
      ++v9[10];
    goto LABEL_16;
  }
  if ( a2 == 6 || a2 == 1 )
    goto LABEL_65;
  if ( a2 == 2 )
  {
    ++v11[30];
    v55 = 0;
    goto LABEL_40;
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
      goto LABEL_16;
    }
    goto LABEL_13;
  }
  ++v11[31];
LABEL_16:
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
      v31 = *(_DWORD *)(a3 + 248);
      v87 = *(_QWORD *)(a3 + 240);
      v92 = v31;
      v32 = *(_DWORD **)v16;
      v91 = &v87;
      v90 = v16;
      v33 = (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v32 + 5) + 160LL))(v87) << 28;
      v34 = v33 >> 28;
      if ( (unsigned int)v34 <= 1 )
      {
        v35 = (_DWORD *)(v16 + 8);
      }
      else if ( (unsigned int)v34 >= 0xE )
      {
        v35 = *(_DWORD **)v16;
      }
      else
      {
        v35 = (_DWORD *)(v16 + 4 * (v34 + 192));
      }
      v15 = &v89;
      v5 = v65;
      v36 = v33 | *v35 & 0xFFFFFFF;
      v17 = *(_QWORD *)(a3 + 208);
      v88 = v36;
    }
    if ( v17 && *(_DWORD *)v17 == 1701736521 )
      v18 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 24LL);
    else
      v18 = 0;
    v19 = *(_QWORD *)(a3 + 216);
    v21 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
    v20 = (*(_BYTE *)(a3 + 176) & 0x10) == 0;
    v58 = v18;
    v56 = v21;
    if ( v20 )
    {
      v22 = *(_DWORD *)(v19 + 24);
      v59 = v22;
    }
    else
    {
      v22 = 0;
      v59 = 0;
    }
    v23 = *(_QWORD *)(a3 + 256);
    v24 = *(_DWORD *)(a3 + 48);
    v25 = *(_DWORD *)(v5 + 24);
    v26 = *(_QWORD *)(a3 + 8);
    v63 = *(_QWORD *)(v19 + 8);
    v27 = *(_DWORD **)v16;
    v60 = v24;
    v64 = (unsigned int *)v23;
    v57 = v25;
    if ( (v27[16] & 0x20) != 0 )
    {
      v37 = FwppGetvSwitchNblContext(v26);
      if ( (*(_DWORD *)(v26 + 136) & 0x1000000) == 0 )
        *(_BYTE *)(v37 + 72) = 1;
      v86 = v37;
      v75 = v59;
      v77 = v16;
      v78 = v58;
      v80 = v64;
      v85 = 256;
      v74 = v63;
      v76 = 0;
      v79 = 0;
      if ( v15 )
        v81 = **((_QWORD **)v15 + 2);
      else
        v81 = 0LL;
      if ( v15 )
        v82 = *((_DWORD *)v15 + 6);
      else
        v82 = 0;
      v83 = 0LL;
      v84 = v26;
      LOBYTE(v10) = (unsigned int)IppInspectForwardedvSwitchPacket(v57, &v74) == 3;
      ++v10;
    }
    else
    {
      if ( a2 >= 127 )
      {
        if ( a2 < 255 )
          v10 = ShimIpForwardDiscard(v25, v63, v22, v16, v18, v23, (__int64)v15, v24, v26, v21, a2);
      }
      else
      {
        v28 = *(_DWORD *)(v16 + 8);
        v57 = v28;
        if ( v25 )
        {
          v61 = 0;
          if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
          {
            v58 = 0;
            v69 = 10;
            v68[0] = 2;
            v70 = v95;
            memset(v95, 0, sizeof(v95));
            v38 = **((_QWORD **)v15 + 2);
            LODWORD(v95[0]) = 11;
            LODWORD(v95[2]) = 11;
            v95[3] = v64;
            LOBYTE(v95[5]) = v15[24];
            v39 = *((_QWORD *)v15 + 1);
            v40 = *(_DWORD *)(v63 + 8);
            v95[7] = v39 + 16;
            v95[1] = v38;
            v41 = *(_QWORD *)(v63 + 40);
            LODWORD(v95[11]) = v59;
            LODWORD(v95[8]) = 3;
            LODWORD(v95[10]) = 3;
            LODWORD(v95[4]) = 1;
            LODWORD(v95[6]) = 4;
            LODWORD(v95[9]) = v40;
            LODWORD(v95[15]) = *(_DWORD *)(v41 + 20);
            LODWORD(v95[14]) = 3;
            LODWORD(v95[17]) = *(_DWORD *)(v41 + 24);
            v42 = *(_DWORD **)v63;
            LODWORD(v95[16]) = 3;
            LODWORD(v41) = *v42;
            LODWORD(v95[18]) = 3;
            LODWORD(v95[19]) = v41;
            LODWORD(v95[12]) = 3;
            LODWORD(v95[13]) = v56;
            memset(v93, 0, sizeof(v93));
            v93[19] = v57;
            v93[10] = v60;
            v93[70] = *(_DWORD *)(a3 + 20);
            v93[18] = v40;
            LODWORD(v66) = 0;
            *((_QWORD *)&v66 + 1) = 0LL;
            v93[0] = 772;
            DWORD1(v66) = a2;
            v43 = ShimIndicateDiscard(2u, 3u, v68, (__int64)v93, v26, &v66, 0, &v58, (_QWORD *)&v66 + 1, &v61);
            if ( v43 == 4097 )
            {
              if ( (v58 & 1) != 0 )
              {
                v10 = 2;
              }
              else
              {
                v10 = 1;
                ShimIndicateDiscardNoClassify(3, (unsigned int)v68, (unsigned int)v93, v26, v61, *((__int64 *)&v66 + 1));
              }
            }
          }
        }
        else
        {
          v57 = 0;
          if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
          {
            v62 = 0;
            v71[0] = 0;
            v73 = v96;
            v72 = 10;
            memset(v96, 0, sizeof(v96));
            v44 = 0;
            if ( v64 )
              v44 = *v64;
            v45 = (unsigned int **)*((_QWORD *)v15 + 2);
            LODWORD(v96[2]) = 3;
            LODWORD(v96[3]) = _byteswap_ulong(v44);
            v46 = *(_QWORD *)(v63 + 40);
            LODWORD(v96[1]) = _byteswap_ulong(**v45);
            LOBYTE(v96[5]) = v15[24];
            v47 = *((_QWORD *)v15 + 1);
            v48 = *(_DWORD *)(v63 + 8);
            v96[7] = v47 + 16;
            LODWORD(v96[11]) = v59;
            LODWORD(v96[0]) = 3;
            LODWORD(v96[8]) = 3;
            LODWORD(v96[10]) = 3;
            LODWORD(v96[4]) = 1;
            LODWORD(v96[6]) = 4;
            LODWORD(v96[9]) = v48;
            LODWORD(v96[15]) = *(_DWORD *)(v46 + 20);
            LODWORD(v96[14]) = 3;
            LODWORD(v96[17]) = *(_DWORD *)(v46 + 24);
            v49 = *(_DWORD **)v63;
            LODWORD(v96[16]) = 3;
            LODWORD(v46) = *v49;
            LODWORD(v96[18]) = 3;
            LODWORD(v96[19]) = v46;
            LODWORD(v96[12]) = 3;
            LODWORD(v96[13]) = v56;
            memset(v94, 0, sizeof(v94));
            v94[10] = v60;
            v94[70] = *(_DWORD *)(a3 + 20);
            v94[19] = v28;
            v94[18] = v48;
            v94[0] = 772;
            LODWORD(v67) = 0;
            DWORD1(v67) = a2;
            *((_QWORD *)&v67 + 1) = 0LL;
            if ( (unsigned int)ShimIndicateDiscard(
                                 0,
                                 1u,
                                 v71,
                                 (__int64)v94,
                                 v26,
                                 &v67,
                                 0,
                                 &v62,
                                 (_QWORD *)&v67 + 1,
                                 &v57) == 4097 )
            {
              if ( (v62 & 1) != 0 )
              {
                v10 = 2;
              }
              else
              {
                v10 = 1;
                ShimIndicateDiscardNoClassify(1, (unsigned int)v71, (unsigned int)v94, v26, v57, *((__int64 *)&v67 + 1));
              }
            }
          }
        }
      }
      if ( v26 )
        *(_DWORD *)(v26 + 136) &= ~0x800000u;
    }
    v5 = v65;
  }
  v29 = v55;
LABEL_35:
  if ( (byte_1C0206F36 & 4) != 0 )
  {
    v50 = 256;
    LODWORD(v51) = 0;
    LODWORD(v52) = 0;
    if ( a3 )
    {
      v53 = *(_QWORD *)(a3 + 208);
      v51 = *(_QWORD *)(a3 + 256);
      if ( v53 && *(_DWORD *)v53 == 1634496585 )
        v52 = **(_QWORD **)(v53 + 16);
      else
        v52 = *(_QWORD *)(a3 + 240);
      v50 = *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x2C);
      v54 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v54 = 0LL;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v5 + 28), v50, v51, v52, a2, 1, v54);
  }
  if ( !v10 )
    return v29 == 0;
  return v10;
}
