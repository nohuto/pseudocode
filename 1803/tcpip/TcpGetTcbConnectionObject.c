/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C005E4B4
 * Callers:
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00935CC (TcpBwIsBandwidthEstimatePeaked.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpComputeMssOption @ 0x1C00EAFD8 (TcpComputeMssOption.c)
 *     TcpTcbTotalReassembly @ 0x1C00ED7EC (TcpTcbTotalReassembly.c)
 *     OlmGetOffloadState @ 0x1C01015C8 (OlmGetOffloadState.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  _DWORD *v8; // rcx
  __int64 result; // rax
  char v10; // bp
  _QWORD *v11; // rdi
  __int64 v12; // rbx
  int v13; // r11d
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  char IsBandwidthEstimatePeaked; // al
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  char *v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // r8
  bool *v24; // rax
  _DWORD *v25; // rdi
  _DWORD *v26; // rbx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  bool *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  bool *v35; // rax
  _DWORD *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v40; // eax
  unsigned __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rdx
  int OffloadState; // eax
  __int64 v46; // rdx
  bool *v47; // rax
  int v48; // edx
  int *v49; // r8
  bool *v50; // rax
  bool *v51; // rcx
  bool *v52; // rax
  __int64 v53; // rdx
  bool *v54; // rax
  unsigned int *v55; // r9
  unsigned int v56; // edx
  int v57; // eax
  __int64 v58; // r9
  int v59; // eax
  __int64 v60; // r9
  _QWORD v61[6]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD v62[18]; // [rsp+50h] [rbp-B8h] BYREF

  v4 = a1;
  if ( (int)a2 <= 10 )
  {
    if ( (_DWORD)a2 != 10 )
    {
      if ( (int)a2 < 3 )
        goto LABEL_85;
      v23 = 4LL;
      if ( (int)a2 <= 4 )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v43 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v43 = (*(_BYTE *)(a1 + 609) & 4) != 0;
          *(_BYTE *)(v43 + 1) = (*(_BYTE *)(a1 + 609) & 0x10) != 0;
          *(_BYTE *)(v43 + 2) = (*(_DWORD *)(a1 + 620) & 0x4000) != 0;
          *(_DWORD *)(v43 + 4) = *(unsigned __int8 *)(a1 + 616);
          *(_DWORD *)(v43 + 8) = *(unsigned __int8 *)(a1 + 617);
          *(_DWORD *)(v43 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 640));
          *(_QWORD *)(v43 + 16) = *(_QWORD *)(v4 + 656);
          *(_QWORD *)(v43 + 24) = *(_QWORD *)(v4 + 664);
          *(_BYTE *)(v43 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) >= 0x10u )
        {
          v44 = *(_QWORD *)(a3 + 16);
          *(_DWORD *)(a3 + 24) = 16;
          *(_BYTE *)(v44 + 4) = (*(_BYTE *)(v4 + 609) & 0x40) == 0;
          *(_DWORD *)v44 = *(_DWORD *)(v4 + 108) + 1;
          OffloadState = OlmGetOffloadState(v4);
          *(_DWORD *)(v46 + 8) = OffloadState;
          *(_DWORD *)(v46 + 12) = (int)(*(_DWORD *)(v4 + 572) << 8) >> 8;
        }
        return 0LL;
      }
      switch ( (_DWORD)a2 )
      {
        case 7:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v32 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v32 = *(_BYTE *)(a1 + 592) & 1;
          }
          if ( (*(_BYTE *)(a1 + 592) & 1) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x60u )
            {
              v33 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 96;
              v34 = **(_QWORD **)(a1 + 696);
              *(_QWORD *)v33 = *(_QWORD *)(v4 + 264);
              *(_QWORD *)(v33 + 8) = *(_QWORD *)v34;
              *(_QWORD *)(v33 + 16) = *(_QWORD *)(v4 + 336);
              *(_QWORD *)(v33 + 24) = *(_QWORD *)(v34 + 8);
              *(_QWORD *)(v33 + 32) = *(_QWORD *)(v34 + 16);
              *(_QWORD *)(v33 + 40) = *(_QWORD *)(v34 + 24);
              *(_DWORD *)(v33 + 48) = *(_DWORD *)(v34 + 32);
              *(_DWORD *)(v33 + 52) = *(_DWORD *)(v34 + 36);
              *(_DWORD *)(v33 + 56) = *(_DWORD *)(v4 + 124);
              *(_DWORD *)(v33 + 60) = *(_DWORD *)(v4 + 128);
              *(_DWORD *)(v33 + 64) = *(_DWORD *)(v4 + 132);
              *(_QWORD *)(v33 + 72) = *(_QWORD *)(v34 + 40);
              *(_DWORD *)(v33 + 80) = *(_DWORD *)(v4 + 344);
              *(_QWORD *)(v33 + 88) = *(_QWORD *)(v34 + 48);
            }
            return 0LL;
          }
          break;
        case 6:
          if ( *(_DWORD *)(a3 + 40) >= 0xCu )
          {
            v42 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 12;
            *(_BYTE *)v42 = *(_BYTE *)(a1 + 116) & 1;
            *(_DWORD *)(v42 + 4) = *(unsigned __int16 *)(a1 + 162);
            LOBYTE(v23) = (*(_BYTE *)(a1 + 611) & 4) != 0;
            *(_DWORD *)(v42 + 8) = TcpComputeMssOption(
                                     *(_QWORD *)(a1 + 16),
                                     *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL),
                                     v23);
          }
          return 0LL;
        case 8:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v35 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v35 = (*(_BYTE *)(a1 + 592) & 4) != 0;
          }
          if ( *(_DWORD *)(a3 + 40) >= 4u )
          {
            v36 = *(_DWORD **)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 4;
            *v36 = -1;
          }
          if ( (*(_BYTE *)(a1 + 592) & 4) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x58u )
            {
              v37 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 88;
              v38 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL);
              *(_DWORD *)v37 = *(_DWORD *)(v38 + 16);
              *(_DWORD *)(v37 + 4) = *(_DWORD *)(v38 + 20);
              *(_QWORD *)(v37 + 8) = *(_QWORD *)(v38 + 24);
              *(_DWORD *)(v37 + 16) = *(_DWORD *)(v38 + 32);
              *(_DWORD *)(v37 + 20) = *(_DWORD *)(v38 + 36);
              *(_QWORD *)(v37 + 24) = *(_QWORD *)(v38 + 40);
              *(_DWORD *)(v37 + 32) = *(_DWORD *)v38;
              *(_DWORD *)(v37 + 36) = *(_DWORD *)(v38 + 4);
              *(_QWORD *)(v37 + 40) = *(_QWORD *)(v38 + 8);
              LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
              MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
              v40 = *(_DWORD *)(v38 + 48);
              v41 = MicrosecondCount / 0x3E8;
              if ( v40 )
              {
                if ( v40 == 1 )
                {
                  *(_DWORD *)(v37 + 4) += v41 - *(_DWORD *)(v38 + 52);
                }
                else if ( v40 == 2 )
                {
                  *(_DWORD *)(v37 + 20) += v41 - *(_DWORD *)(v38 + 52);
                }
              }
              else
              {
                *(_DWORD *)(v37 + 36) += v41 - *(_DWORD *)(v38 + 52);
              }
              *(_DWORD *)(v37 + 48) = *(_DWORD *)(v38 + 60);
              *(_DWORD *)(v37 + 52) = *(_DWORD *)(v38 + 56);
              *(_DWORD *)(v37 + 56) = *(_DWORD *)(v38 + 64);
              *(_DWORD *)(v37 + 60) = *(_DWORD *)(v4 + 192);
              *(_DWORD *)(v37 + 64) = *(_DWORD *)(v38 + 68);
              *(_DWORD *)(v37 + 68) = *(_DWORD *)(v38 + 72);
              *(_DWORD *)(v37 + 72) = *(_DWORD *)(v4 + 196);
              *(_DWORD *)(v37 + 76) = *(_DWORD *)(v38 + 76);
              *(_DWORD *)(v37 + 80) = *(_DWORD *)(v38 + 80);
            }
            return 0LL;
          }
          break;
        case 9:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v24 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v24 = (*(_BYTE *)(a1 + 592) & 2) != 0;
          }
          if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
            {
              *(_DWORD *)(a3 + 24) = 160;
              LOBYTE(a2) = 1;
              v25 = *(_DWORD **)(a3 + 16);
              v26 = *(_DWORD **)(*(_QWORD *)(a1 + 696) + 16LL);
              *v25 = *(_DWORD *)(a1 + 772);
              v25[1] = *(_DWORD *)(a1 + 780);
              v25[2] = v26[1];
              v25[3] = *(unsigned __int8 *)(a1 + 568);
              v27 = v26[2];
              v25[5] = 0;
              v25[4] = v27;
              v25[6] = *(_DWORD *)(a1 + 768);
              v28 = *(_DWORD *)(a1 + 776);
              v25[8] = 0;
              v25[9] = 0;
              v25[7] = v28;
              v25[10] = v26[6];
              v25[11] = v26[7];
              v25[12] = v26[8];
              v25[13] = v26[9];
              v29 = v26[10];
              v25[15] = 0;
              v25[16] = 0;
              v25[17] = 0;
              v25[18] = 0;
              v25[14] = v29;
              v25[19] = 3;
              v30 = v26[16];
              v25[21] = 0;
              v25[20] = v30;
              v25[22] = v26[18];
              v31 = v26[19];
              v25[24] = 0;
              v25[23] = v31;
              v25[25] = *(unsigned __int8 *)(a1 + 571);
              v25[26] = v26[22];
              v25[27] = *(_DWORD *)(a1 + 528) >> 13;
              v25[28] = *(_DWORD *)(a1 + 532) >> 12;
              v25[29] = *(_DWORD *)(a1 + 540) >> 10;
              v25[30] = *(_DWORD *)(a1 + 536) >> 10;
              v25[31] = v26[24];
              v25[32] = v26[25];
              v25[33] = TcpComputeRtoTcbSendInternal(a1, a2);
              v25[34] = v26[27];
              v25[35] = v26[28];
              v25[36] = *(_DWORD *)(v4 + 164);
              v25[37] = v26[29];
              v25[38] = v26[30];
              v25[39] = v26[32];
            }
            return 0LL;
          }
          break;
        default:
          goto LABEL_85;
      }
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
    if ( *(_DWORD *)(a3 + 8) )
    {
      v47 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v47 = (*(_BYTE *)(a1 + 592) & 8) != 0;
    }
    if ( (*(_BYTE *)(a1 + 592) & 8) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        *(_DWORD *)(a3 + 24) = 16;
        v48 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        v49 = *(int **)(a3 + 16);
        *v49 = v48;
        v49[1] = **(_DWORD **)(*(_QWORD *)(a1 + 696) + 24LL);
        v49[2] = *(_DWORD *)(a1 + 280) - v48;
        v49[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 24LL) + 4LL);
      }
      return 0LL;
    }
LABEL_101:
    *(_DWORD *)(a3 + 24) = 0;
    return 0LL;
  }
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v54 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v54 = (*(_BYTE *)(a1 + 592) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 592) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v55 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v56 = 0xFFFF << *(_BYTE *)(a1 + 617);
        *v55 = v56;
        if ( *(_DWORD *)(a1 + 360) < v56 )
          v56 = *(_DWORD *)(a1 + 360);
        *v55 = v56;
        v55[1] = **(_DWORD **)(*(_QWORD *)(a1 + 696) + 40LL);
        v55[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 4LL);
        v55[3] = 0xFFFF << *(_BYTE *)(a1 + 617);
        v55[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 8LL);
        v55[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 12LL);
        v55[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 20LL);
        v55[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 24LL);
        v55[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 28LL);
        v57 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v58 + 36) = v57;
        *(_DWORD *)(v58 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 696) + 40LL) + 32LL);
        v59 = TcpTotalAvailableTcbInput(v4);
        *(_DWORD *)(v60 + 44) = v59;
        *(_DWORD *)(v60 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 696) + 40LL) + 36LL);
        *(_BYTE *)(v60 + 52) = *(_BYTE *)(v4 + 617);
      }
      return 0LL;
    }
    goto LABEL_101;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v52 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v52 = (*(_BYTE *)(a1 + 592) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 592) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v53 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v53 = *(_DWORD *)(a1 + 148);
        *(_DWORD *)(v53 + 4) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v53 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 696) + 32LL);
        *(_BYTE *)(v53 + 12) = *(_BYTE *)(a1 + 616);
      }
      return 0LL;
    }
    goto LABEL_101;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v50 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v50 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v8 = *(_DWORD **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        v8[1] = *(_DWORD *)(v4 + 540);
        v8[2] = *(_DWORD *)(v4 + 536);
        *v8 = *(_DWORD *)(v4 + 532) >> 2;
        v8[3] = *(_DWORD *)(v4 + 528) >> 3;
      }
      return 0LL;
    }
LABEL_85:
    *(_DWORD *)(a3 + 24) = 0;
    result = 3221225659LL;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    return result;
  }
  v10 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v51 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v51 = (*(unsigned __int16 *)(v4 + 592) >> 6) & 1;
    *((_DWORD *)v51 + 1) = (*(unsigned __int16 *)(v4 + 592) >> 7) & 1;
  }
  if ( (*(_BYTE *)(v4 + 592) & 0xC0) == 0 )
    goto LABEL_101;
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v62, 0, 0x88uLL);
  *(_DWORD *)(a3 + 24) = 40;
  v11 = *(_QWORD **)(a3 + 16);
  memset(v11, 0, 0x28uLL);
  v12 = *(_QWORD *)(v4 + 16);
  memset(v61, 0, 0x28uLL);
  v61[0] = *(_QWORD *)(v4 + 24);
  v61[2] = v62;
  v61[1] = *(_QWORD *)(v4 + 680);
  v61[4] = *(_QWORD *)(v4 + 672);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 88LL))(v61);
  if ( (int)result >= 0 )
  {
    v13 = -1;
    if ( (*(_BYTE *)(v4 + 592) & 0x40) == 0 )
    {
LABEL_27:
      if ( *(char *)(v4 + 592) < 0 )
      {
        v19 = **(unsigned int **)(*(_QWORD *)(v4 + 696) + 56LL);
        v20 = v62[12];
        if ( v19 >= v62[12] >> 3 )
        {
          v11[1] = v62[12];
          v11[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 696) + 56LL) + 4LL);
          *((_BYTE *)v11 + 33) = TcpBwIsBandwidthEstimatePeaked(
                                   v4,
                                   *(_QWORD *)(*(_QWORD *)(v4 + 696) + 56LL),
                                   *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 696) + 56LL) + 48LL));
        }
        else
        {
          if ( (_DWORD)v19 || (*(_DWORD *)(v4 + 528) & 0xFFFFFFF8) > 0x1F40 )
          {
            v11[1] = 8 * v19;
            v11[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 696) + 56LL) + 4LL);
            v21 = *(char **)(*(_QWORD *)(v4 + 696) + 56LL);
            v22 = (*(unsigned int *)v21 * ((unsigned __int64)*(unsigned int *)(v4 + 528) >> 3)) >> 20;
            if ( (unsigned int)((*(unsigned int *)v21 * ((unsigned __int64)*(unsigned int *)(v4 + 528) >> 3)) >> 32) >> 20 )
              LODWORD(v22) = v13;
            if ( !(_DWORD)v22 || *((_DWORD *)v21 + 12) <= 3 * ((unsigned int)v22 >> 2) || v21[8] <= 14 )
              v10 = 0;
          }
          else
          {
            v11[3] = 0LL;
            v11[1] = v20;
          }
          *((_BYTE *)v11 + 33) = v10;
        }
      }
      if ( v62[14] )
        (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 48LL) + 160LL))();
      return 0LL;
    }
    v14 = **(unsigned int **)(*(_QWORD *)(v4 + 696) + 48LL);
    v15 = v62[11];
    if ( v14 >= v62[11] >> 3 )
    {
      *v11 = v62[11];
      v11[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 696) + 48LL) + 4LL);
      IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                    v4,
                                    *(_QWORD *)(*(_QWORD *)(v4 + 696) + 48LL),
                                    *(unsigned int *)(v4 + 192));
      goto LABEL_26;
    }
    if ( (_DWORD)v14 || (*(_DWORD *)(v4 + 528) & 0xFFFFFFF8) > 0x1F40 )
    {
      *v11 = 8 * v14;
      v11[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 696) + 48LL) + 4LL);
      v16 = *(char **)(*(_QWORD *)(v4 + 696) + 48LL);
      v17 = (*(unsigned int *)v16 * ((unsigned __int64)*(unsigned int *)(v4 + 528) >> 3)) >> 20;
      if ( (unsigned int)((*(unsigned int *)v16 * ((unsigned __int64)*(unsigned int *)(v4 + 528) >> 3)) >> 32) >> 20 )
        LODWORD(v17) = -1;
      if ( !(_DWORD)v17 || *(_DWORD *)(v4 + 192) <= 3 * ((unsigned int)v17 >> 2) || v16[8] <= 14 )
      {
        IsBandwidthEstimatePeaked = 0;
        goto LABEL_26;
      }
    }
    else
    {
      v11[2] = 0LL;
      *v11 = v15;
    }
    IsBandwidthEstimatePeaked = 1;
LABEL_26:
    *((_BYTE *)v11 + 32) = IsBandwidthEstimatePeaked;
    goto LABEL_27;
  }
  return result;
}
