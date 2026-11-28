/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C00929D4
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 * Callees:
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C009A5FC (TcpBwIsBandwidthEstimatePeaked.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpComputeMssOption @ 0x1C0131A04 (TcpComputeMssOption.c)
 *     TcpTcbTotalReassembly @ 0x1C0133550 (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  __int64 result; // rax
  char v11; // bp
  _QWORD *v12; // rdi
  __int64 v13; // rbx
  int v14; // r11d
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // rdx
  unsigned __int64 v18; // rcx
  char IsBandwidthEstimatePeaked; // al
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  char *v22; // rdx
  unsigned __int64 v23; // rcx
  bool *v24; // rax
  bool *v25; // rax
  _DWORD *v26; // rdi
  _DWORD *v27; // rbx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  bool *v33; // rax
  _DWORD *v34; // rax
  __int64 v35; // rbx
  _DWORD *v36; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v38; // eax
  unsigned __int64 v39; // rcx
  bool *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rbx
  int v45; // eax
  bool *v46; // rax
  int v47; // edx
  int *v48; // r8
  bool *v49; // rcx
  bool *v50; // rax
  __int64 v51; // rdx
  bool *v52; // rax
  unsigned int *v53; // r9
  unsigned int v54; // edx
  int v55; // eax
  __int64 v56; // r9
  int v57; // eax
  __int64 v58; // r9
  _QWORD v59[4]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v60[18]; // [rsp+50h] [rbp-B8h] BYREF

  if ( a2 <= 10 )
  {
    if ( a2 != 10 )
    {
      if ( a2 >= 3 )
      {
        if ( a2 <= 4 )
        {
          if ( *(_DWORD *)(a3 + 40) >= 0x20u )
          {
            v44 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 32;
            *(_BYTE *)v44 = *(_BYTE *)(a1 + 681) & 1;
            *(_BYTE *)(v44 + 1) = (*(_BYTE *)(a1 + 681) & 4) != 0;
            *(_BYTE *)(v44 + 2) = (*(_DWORD *)(a1 + 692) & 0x2000) != 0;
            *(_DWORD *)(v44 + 4) = *(unsigned __int8 *)(a1 + 688);
            *(_DWORD *)(v44 + 8) = *(unsigned __int8 *)(a1 + 689);
            *(_DWORD *)(v44 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 712));
            *(_QWORD *)(v44 + 16) = *(_QWORD *)(a1 + 728);
            *(_QWORD *)(v44 + 24) = *(_QWORD *)(a1 + 736);
            *(_BYTE *)(v44 + 3) = 0;
          }
          if ( *(_DWORD *)(a3 + 24) < 0x10u )
            return 0LL;
          v8 = *(_QWORD *)(a3 + 16);
          *(_DWORD *)(a3 + 24) = 16;
          *(_BYTE *)(v8 + 4) = (*(_BYTE *)(a1 + 681) & 0x10) == 0;
          v45 = *(_DWORD *)(a1 + 108);
          *(_DWORD *)(v8 + 8) = 0;
          *(_DWORD *)v8 = v45 + 1;
          v9 = (int)(*(_DWORD *)(a1 + 644) << 8) >> 8;
LABEL_10:
          *(_DWORD *)(v8 + 12) = v9;
          return 0LL;
        }
        switch ( a2 )
        {
          case 6:
            if ( *(_DWORD *)(a3 + 40) >= 0xCu )
            {
              v43 = *(_QWORD *)(a3 + 32);
              *(_DWORD *)(a3 + 40) = 12;
              *(_BYTE *)v43 = *(_BYTE *)(a1 + 116) & 1;
              *(_DWORD *)(v43 + 4) = *(unsigned __int16 *)(a1 + 162);
              *(_DWORD *)(v43 + 8) = TcpComputeMssOption(
                                       *(_QWORD *)(a1 + 16),
                                       *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL),
                                       *(_QWORD *)(a1 + 24),
                                       *(_BYTE *)(a1 + 683) & 1,
                                       (*(_DWORD *)(a1 + 692) & 0x40) != 0);
            }
            return 0LL;
          case 7:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v40 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v40 = *(_BYTE *)(a1 + 664) & 1;
            }
            if ( (*(_BYTE *)(a1 + 664) & 1) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0x60u )
              {
                v41 = *(_QWORD *)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 96;
                v42 = **(_QWORD **)(a1 + 768);
                *(_QWORD *)v41 = *(_QWORD *)(a1 + 272);
                *(_QWORD *)(v41 + 8) = *(_QWORD *)v42;
                *(_QWORD *)(v41 + 16) = *(_QWORD *)(a1 + 392);
                *(_QWORD *)(v41 + 24) = *(_QWORD *)(v42 + 8);
                *(_QWORD *)(v41 + 32) = *(_QWORD *)(v42 + 16);
                *(_QWORD *)(v41 + 40) = *(_QWORD *)(v42 + 24);
                *(_DWORD *)(v41 + 48) = *(_DWORD *)(v42 + 32);
                *(_DWORD *)(v41 + 52) = *(_DWORD *)(v42 + 36);
                *(_DWORD *)(v41 + 56) = *(_DWORD *)(a1 + 124);
                *(_DWORD *)(v41 + 60) = *(_DWORD *)(a1 + 128);
                *(_DWORD *)(v41 + 64) = *(_DWORD *)(a1 + 132);
                *(_QWORD *)(v41 + 72) = *(_QWORD *)(v42 + 40);
                *(_DWORD *)(v41 + 80) = *(_DWORD *)(a1 + 408);
                *(_QWORD *)(v41 + 88) = *(_QWORD *)(v42 + 48);
              }
              return 0LL;
            }
            break;
          case 8:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v33 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v33 = (*(_BYTE *)(a1 + 664) & 4) != 0;
            }
            if ( *(_DWORD *)(a3 + 40) >= 4u )
            {
              v34 = *(_DWORD **)(a3 + 32);
              *(_DWORD *)(a3 + 40) = 4;
              *v34 = -1;
            }
            if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0x58u )
              {
                v35 = *(_QWORD *)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 88;
                v36 = *(_DWORD **)(*(_QWORD *)(a1 + 768) + 8LL);
                *(_DWORD *)v35 = *(_DWORD *)(a1 + 296);
                *(_DWORD *)(v35 + 4) = *(_DWORD *)(a1 + 300);
                *(_QWORD *)(v35 + 8) = *(_QWORD *)(a1 + 304);
                *(_DWORD *)(v35 + 16) = *(_DWORD *)(a1 + 312);
                *(_DWORD *)(v35 + 20) = *(_DWORD *)(a1 + 316);
                *(_QWORD *)(v35 + 24) = *(_QWORD *)(a1 + 320);
                *(_DWORD *)(v35 + 32) = *(_DWORD *)(a1 + 280);
                *(_DWORD *)(v35 + 36) = *(_DWORD *)(a1 + 284);
                *(_QWORD *)(v35 + 40) = *(_QWORD *)(a1 + 288);
                MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
                v38 = *(_DWORD *)(a1 + 388);
                v39 = MicrosecondCount / 0x3E8;
                if ( v38 )
                {
                  if ( v38 == 1 )
                  {
                    *(_DWORD *)(v35 + 4) += v39 - *(_DWORD *)(a1 + 328);
                  }
                  else if ( v38 == 2 )
                  {
                    *(_DWORD *)(v35 + 20) += v39 - *(_DWORD *)(a1 + 328);
                  }
                }
                else
                {
                  *(_DWORD *)(v35 + 36) += v39 - *(_DWORD *)(a1 + 328);
                }
                *(_DWORD *)(v35 + 48) = v36[1];
                *(_DWORD *)(v35 + 52) = *v36;
                *(_DWORD *)(v35 + 56) = v36[2];
                *(_DWORD *)(v35 + 60) = *(_DWORD *)(a1 + 192);
                *(_DWORD *)(v35 + 64) = v36[3];
                *(_DWORD *)(v35 + 68) = v36[4];
                *(_DWORD *)(v35 + 72) = *(_DWORD *)(a1 + 196);
                *(_DWORD *)(v35 + 76) = v36[5];
                *(_DWORD *)(v35 + 80) = v36[6];
              }
              return 0LL;
            }
            break;
          case 9:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v25 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v25 = (*(_BYTE *)(a1 + 664) & 2) != 0;
            }
            if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
              {
                *(_DWORD *)(a3 + 24) = 160;
                v26 = *(_DWORD **)(a3 + 16);
                v27 = *(_DWORD **)(*(_QWORD *)(a1 + 768) + 16LL);
                *v26 = *(_DWORD *)(a1 + 980);
                v26[1] = *(_DWORD *)(a1 + 988);
                v26[2] = v27[1];
                v26[3] = *(unsigned __int8 *)(a1 + 640);
                v28 = v27[2];
                v26[5] = 0;
                v26[4] = v28;
                v26[6] = *(_DWORD *)(a1 + 976);
                v29 = *(_DWORD *)(a1 + 984);
                v26[8] = 0;
                v26[9] = 0;
                v26[7] = v29;
                v26[10] = v27[6];
                v26[11] = v27[7];
                v26[12] = v27[8];
                v26[13] = v27[9];
                v30 = v27[10];
                v26[15] = 0;
                v26[16] = 0;
                v26[17] = 0;
                v26[18] = 0;
                v26[14] = v30;
                v26[19] = 3;
                v31 = v27[16];
                v26[21] = 0;
                v26[20] = v31;
                v26[22] = v27[18];
                v32 = v27[19];
                v26[24] = 0;
                v26[23] = v32;
                v26[25] = *(unsigned __int8 *)(a1 + 643);
                v26[26] = v27[22];
                v26[27] = *(_DWORD *)(a1 + 600) >> 13;
                v26[28] = *(_DWORD *)(a1 + 604) >> 12;
                v26[29] = *(_DWORD *)(a1 + 612) >> 10;
                v26[30] = *(_DWORD *)(a1 + 608) >> 10;
                v26[31] = v27[24];
                v26[32] = v27[25];
                v26[33] = TcpComputeRtoTcbSendInternal(a1, 1);
                v26[34] = v27[27];
                v26[35] = v27[28];
                v26[36] = *(_DWORD *)(a1 + 164);
                v26[37] = v27[29];
                v26[38] = v27[30];
                v26[39] = v27[32];
              }
              return 0LL;
            }
            break;
          default:
            goto LABEL_90;
        }
        *(_DWORD *)(a3 + 24) = 0;
        return 0LL;
      }
LABEL_90:
      *(_DWORD *)(a3 + 24) = 0;
      result = 3221225659LL;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
    }
    if ( *(_DWORD *)(a3 + 8) )
    {
      v46 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v46 = (*(_BYTE *)(a1 + 664) & 8) != 0;
    }
    if ( (*(_BYTE *)(a1 + 664) & 8) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        *(_DWORD *)(a3 + 24) = 16;
        v47 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        v48 = *(int **)(a3 + 16);
        *v48 = v47;
        v48[1] = **(_DWORD **)(*(_QWORD *)(a1 + 768) + 24LL);
        v48[2] = *(_DWORD *)(a1 + 336) - v47;
        v48[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 24LL) + 4LL);
      }
      return 0LL;
    }
    goto LABEL_40;
  }
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v52 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v52 = (*(_BYTE *)(a1 + 664) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 664) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v53 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v54 = 0xFFFF << *(_BYTE *)(a1 + 689);
        *v53 = v54;
        if ( *(_DWORD *)(a1 + 424) < v54 )
          v54 = *(_DWORD *)(a1 + 424);
        *v53 = v54;
        v53[1] = **(_DWORD **)(*(_QWORD *)(a1 + 768) + 40LL);
        v53[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 4LL);
        v53[3] = 0xFFFF << *(_BYTE *)(a1 + 689);
        v53[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 8LL);
        v53[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 12LL);
        v53[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 20LL);
        v53[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 24LL);
        v53[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 28LL);
        v55 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v56 + 36) = v55;
        *(_DWORD *)(v56 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 32LL);
        v57 = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(v58 + 44) = v57;
        *(_DWORD *)(v58 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 36LL);
        *(_BYTE *)(v58 + 52) = *(_BYTE *)(a1 + 689);
      }
      return 0LL;
    }
    goto LABEL_40;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v50 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v50 = (*(_BYTE *)(a1 + 664) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 664) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v51 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v51 = *(_DWORD *)(a1 + 148);
        *(_DWORD *)(v51 + 4) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v51 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 768) + 32LL);
        *(_BYTE *)(v51 + 12) = *(_BYTE *)(a1 + 688);
      }
      return 0LL;
    }
    goto LABEL_40;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v24 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v24 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v8 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)(v8 + 4) = *(_DWORD *)(a1 + 612);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(a1 + 608);
      *(_DWORD *)v8 = *(_DWORD *)(a1 + 604) >> 2;
      v9 = *(_DWORD *)(a1 + 600) >> 3;
      goto LABEL_10;
    }
    goto LABEL_90;
  }
  v11 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v49 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v49 = (*(unsigned __int16 *)(a1 + 664) >> 6) & 1;
    *((_DWORD *)v49 + 1) = (*(unsigned __int16 *)(a1 + 664) >> 7) & 1;
  }
  if ( (*(_BYTE *)(a1 + 664) & 0xC0) == 0 )
  {
LABEL_40:
    *(_DWORD *)(a3 + 24) = 0;
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v60, 0, 0x88uLL);
  *(_DWORD *)(a3 + 24) = 40;
  v12 = *(_QWORD **)(a3 + 16);
  memset(v12, 0, 0x28uLL);
  v13 = *(_QWORD *)(a1 + 16);
  memset(v59, 0, sizeof(v59));
  v59[0] = *(_QWORD *)(a1 + 24);
  v59[2] = v60;
  v59[1] = *(_QWORD *)(a1 + 752);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 88LL))(v59);
  if ( (int)result >= 0 )
  {
    v14 = -1;
    if ( (*(_BYTE *)(a1 + 664) & 0x40) == 0 )
    {
LABEL_28:
      if ( *(char *)(a1 + 664) < 0 )
      {
        v20 = **(unsigned int **)(*(_QWORD *)(a1 + 768) + 56LL);
        v21 = v60[12];
        if ( v20 >= v60[12] >> 3 )
        {
          v12[1] = v60[12];
          v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 4LL);
          *((_BYTE *)v12 + 33) = TcpBwIsBandwidthEstimatePeaked(
                                   a1,
                                   *(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL),
                                   *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 52LL));
        }
        else
        {
          if ( (_DWORD)v20 || (*(_DWORD *)(a1 + 600) & 0xFFFFFFF8) > 0x1F40 )
          {
            v12[1] = 8 * v20;
            v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 4LL);
            v22 = *(char **)(*(_QWORD *)(a1 + 768) + 56LL);
            v23 = (*(unsigned int *)v22 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 20;
            if ( (unsigned int)((*(unsigned int *)v22 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 32) >> 20 )
              LODWORD(v23) = v14;
            if ( !(_DWORD)v23 || *((_DWORD *)v22 + 13) <= 3 * ((unsigned int)v23 >> 2) || v22[8] <= 14 )
              v11 = 0;
          }
          else
          {
            v12[3] = 0LL;
            v12[1] = v21;
          }
          *((_BYTE *)v12 + 33) = v11;
        }
      }
      if ( v60[14] )
        (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 136LL))();
      return 0LL;
    }
    v15 = **(unsigned int **)(*(_QWORD *)(a1 + 768) + 48LL);
    v16 = v60[11];
    if ( v15 >= v60[11] >> 3 )
    {
      *v12 = v60[11];
      v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 4LL);
      IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL),
                                    *(unsigned int *)(a1 + 192));
      goto LABEL_27;
    }
    if ( (_DWORD)v15 || (*(_DWORD *)(a1 + 600) & 0xFFFFFFF8) > 0x1F40 )
    {
      *v12 = 8 * v15;
      v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 4LL);
      v17 = *(char **)(*(_QWORD *)(a1 + 768) + 48LL);
      v18 = (*(unsigned int *)v17 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 20;
      if ( (unsigned int)((*(unsigned int *)v17 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 32) >> 20 )
        LODWORD(v18) = -1;
      if ( !(_DWORD)v18 || *(_DWORD *)(a1 + 192) <= 3 * ((unsigned int)v18 >> 2) || v17[8] <= 14 )
      {
        IsBandwidthEstimatePeaked = 0;
        goto LABEL_27;
      }
    }
    else
    {
      v12[2] = 0LL;
      *v12 = v16;
    }
    IsBandwidthEstimatePeaked = 1;
LABEL_27:
    *((_BYTE *)v12 + 32) = IsBandwidthEstimatePeaked;
    goto LABEL_28;
  }
  return result;
}
