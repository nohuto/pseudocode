/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0079F84
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x1C002E560 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0039CF0 (Ipv6pValidateNetBuffer.c)
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00766A0 (IppDispatchReceivePacketHelper.c)
 *     IppProcessDeliverList @ 0x1C007A370 (IppProcessDeliverList.c)
 *     Ipv6pProcessOptions @ 0x1C00B9F28 (Ipv6pProcessOptions.c)
 *     IpIpsProviderDropPackets @ 0x1C018D3E0 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C0195EE0 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C01A2CE0 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     ShimIpDiscardV6 @ 0x1C007A2C8 (ShimIpDiscardV6.c)
 *     ShimIpDiscardV4 @ 0x1C007A8BC (ShimIpDiscardV4.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     ShimIpForwardDiscard @ 0x1C0155DCC (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C0159A1C (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C01884E8 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v8; // r11
  __int64 v9; // rdx
  _DWORD *v10; // r10
  unsigned int v11; // edi
  _DWORD *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // r15
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  _DWORD *v22; // rcx
  _QWORD *v23; // rax
  int v24; // r8d
  __int64 v25; // rax
  char v26; // dl
  __int64 v27; // r11
  __int64 v28; // r10
  int v29; // r9d
  __int64 v30; // r13
  _DWORD *v31; // rax
  int v32; // r9d
  unsigned int v33; // eax
  char v34; // si
  __int64 v36; // rax
  int v37; // edx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  _QWORD v47[12]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v48[12]; // [rsp+F0h] [rbp-10h] BYREF
  char v50; // [rsp+168h] [rbp+68h]
  unsigned int v51; // [rsp+170h] [rbp+70h]
  int v52; // [rsp+180h] [rbp+80h]

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v8 = a1;
  v9 = (unsigned int)v4;
  v10 = 0LL;
  v11 = 0;
  v12 = (_DWORD *)(*(_QWORD *)(a1 + 18216) + 192 * v4);
  v50 = 1;
  if ( a3 )
  {
    v13 = *(_QWORD *)(a3 + 216);
    if ( *(_DWORD *)v13 == 1769173065 )
    {
      v14 = *(_QWORD *)(v13 + 96);
LABEL_4:
      v10 = *(_DWORD **)(v14 + 8 * v9);
      goto LABEL_5;
    }
  }
  if ( a4 )
  {
    v14 = *(_QWORD *)(a4 + 96);
    goto LABEL_4;
  }
LABEL_5:
  if ( a2 > 129 )
    goto LABEL_14;
  if ( a2 >= 128 )
    goto LABEL_43;
  if ( a2 <= 6 )
  {
    if ( a2 != 6 && a2 != 1 )
    {
      if ( a2 == 2 )
      {
        ++v12[30];
        v50 = 0;
LABEL_12:
        if ( !a3 )
          goto LABEL_34;
        *(_DWORD *)(a3 + 48) = 0;
LABEL_14:
        if ( a3 )
        {
          memset(v48, 0, 0x28uLL);
          v15 = *(_QWORD **)(a3 + 208);
          v43 = 0LL;
          v44 = 0LL;
          if ( v15 )
          {
            v16 = v15[1];
            if ( *(_DWORD *)v15 == 1634496585 )
            {
              v23 = v15;
LABEL_21:
              if ( v23 && *(_DWORD *)v23 == 1701736521 )
                v24 = *(_DWORD *)(v23[2] + 24LL);
              else
                v24 = 0;
              v25 = *(_QWORD *)(a3 + 216);
              v52 = v24;
              v26 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
              if ( (*(_BYTE *)(a3 + 176) & 0x10) == 0 )
                v6 = *(_DWORD *)(v25 + 24);
              v27 = *(_QWORD *)(v25 + 8);
              v28 = *(_QWORD *)(a3 + 256);
              v29 = *(_DWORD *)(a3 + 48);
              v30 = *(_QWORD *)(a3 + 8);
              v51 = *(_DWORD *)(a1 + 24);
              v31 = *(_DWORD **)v16;
              v42 = v29;
              v46 = v28;
              v45 = v27;
              if ( (v31[16] & 0x20) != 0 )
              {
                memset(v47, 0, 0x58uLL);
                v36 = FwppGetvSwitchNblContext(v30);
                if ( (*(_DWORD *)(v30 + 136) & 0x1000000) == 0 )
                  *(_BYTE *)(v36 + 72) = 1;
                v47[10] = v36;
                v47[0] = v45;
                LODWORD(v47[1]) = v6;
                LODWORD(v47[3]) = v52;
                v47[4] = v46;
                BYTE1(v47[9]) = 1;
                BYTE4(v47[1]) = 0;
                v47[2] = v16;
                BYTE4(v47[3]) = 0;
                if ( v15 )
                  v47[5] = *(_QWORD *)v15[2];
                else
                  v47[5] = 0LL;
                if ( v15 )
                  LODWORD(v47[6]) = *((_DWORD *)v15 + 6);
                else
                  LODWORD(v47[6]) = 0;
                v47[7] = 0LL;
                v47[8] = v30;
                LOBYTE(v11) = (unsigned int)IppInspectForwardedvSwitchPacket(v51, v47) == 3;
                ++v11;
                goto LABEL_33;
              }
              if ( a2 >= 127 )
              {
                if ( a2 >= 255 )
                {
LABEL_31:
                  if ( v30 )
                    *(_DWORD *)(v30 + 136) &= ~0x800000u;
LABEL_33:
                  v8 = a1;
                  goto LABEL_34;
                }
                v33 = ShimIpForwardDiscard(v51, v27, v6, v16, v24, v28, (__int64)v15, v29, v30, v26, a2);
              }
              else
              {
                v32 = *(_DWORD *)(v16 + 8);
                if ( v51 )
                  v33 = ShimIpDiscardV6(v28, v27, (_DWORD)v15, v32, v6, v26, v42, a3, v30, a2);
                else
                  v33 = ShimIpDiscardV4(v28, v27, (_DWORD)v15, v32, v6, v26, v42, a3, v30, a2);
              }
              v11 = v33;
              goto LABEL_31;
            }
          }
          else
          {
            v16 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
          }
          v17 = *(_QWORD *)(a3 + 240);
          v48[2] = &v43;
          v18 = *(_DWORD *)(a3 + 248);
          v43 = v17;
          LODWORD(v48[3]) = v18;
          v19 = *(_DWORD **)v16;
          v48[1] = v16;
          v20 = (*(__int64 (**)(void))(*((_QWORD *)v19 + 5) + 152LL))();
          v21 = v20 & 0xF;
          if ( (unsigned int)v21 <= 1 )
          {
            v22 = (_DWORD *)(v16 + 8);
          }
          else if ( (unsigned int)v21 >= 0xE )
          {
            v22 = *(_DWORD **)v16;
          }
          else
          {
            v22 = (_DWORD *)(v16 + 4 * (v21 + 192));
          }
          v15 = v48;
          LODWORD(v44) = (v20 << 28) | *v22 & 0xFFFFFFF;
          v23 = *(_QWORD **)(a3 + 208);
          goto LABEL_21;
        }
LABEL_34:
        v34 = v50;
        goto LABEL_35;
      }
      if ( a2 == 3 )
      {
        ++v12[31];
        goto LABEL_14;
      }
      if ( a2 != 4 )
      {
        if ( a2 == 5 )
        {
          ++v12[32];
          if ( v10 )
            ++v10[17];
        }
        goto LABEL_14;
      }
      goto LABEL_43;
    }
LABEL_63:
    ++v12[28];
    if ( v10 )
      ++v10[16];
    goto LABEL_14;
  }
  if ( a2 == 7 )
  {
    ++v12[29];
    goto LABEL_12;
  }
  if ( a2 == 8 )
  {
LABEL_43:
    ++v12[36];
    if ( a2 != 4 && a3 )
      *(_DWORD *)(a3 + 48) = 0;
    if ( v10 )
      ++v10[18];
    goto LABEL_14;
  }
  if ( a2 != 9 )
  {
    if ( a2 == 10 )
    {
      if ( a3 )
        *(_DWORD *)(a3 + 48) = 0;
      v50 = 0;
      goto LABEL_43;
    }
    if ( a2 != 12 )
      goto LABEL_14;
    goto LABEL_63;
  }
  ++v12[44];
  v34 = 0;
LABEL_35:
  if ( (byte_1C020AC96 & 4) != 0 )
  {
    v37 = 256;
    LODWORD(v38) = 0;
    LODWORD(v39) = 0;
    if ( a3 )
    {
      v40 = *(_QWORD *)(a3 + 208);
      v38 = *(_QWORD *)(a3 + 256);
      if ( v40 && *(_DWORD *)v40 == 1634496585 )
        v39 = **(_QWORD **)(v40 + 16);
      else
        v39 = *(_QWORD *)(a3 + 240);
      v37 = *(_DWORD *)(a3 + 44);
      v41 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v41 = 0LL;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v8 + 28), v37, v38, v39, a2, 1, v41);
  }
  if ( !v11 )
    return v34 == 0;
  return v11;
}
