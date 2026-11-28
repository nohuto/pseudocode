/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C00394A0
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C002C8D8 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpComputeMssOption @ 0x1C01343F4 (TcpComputeMssOption.c)
 *     TcpTcbTotalReassembly @ 0x1C0135EF0 (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  char v8; // bp
  __int64 result; // rax
  bool *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  char *v18; // r8
  unsigned __int64 v19; // rax
  char v20; // al
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  char *v23; // r8
  unsigned __int64 v24; // rax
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
  __int64 v36; // r14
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

  v4 = a1;
  if ( a2 <= 10 )
  {
    if ( a2 == 10 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v46 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v46 = (*(_BYTE *)(a1 + 616) & 8) != 0;
      }
      if ( (*(_BYTE *)(a1 + 616) & 8) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) >= 0x10u )
        {
          *(_DWORD *)(a3 + 24) = 16;
          v47 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
          v48 = *(int **)(a3 + 16);
          *v48 = v47;
          v48[1] = **(_DWORD **)(*(_QWORD *)(a1 + 728) + 24LL);
          v48[2] = *(_DWORD *)(a1 + 288) - v47;
          v48[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 24LL) + 4LL);
        }
        return 0LL;
      }
      goto LABEL_8;
    }
    if ( a2 >= 3 )
    {
      if ( a2 <= 4 )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v44 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v44 = *(_BYTE *)(a1 + 633) & 1;
          *(_BYTE *)(v44 + 1) = (*(_BYTE *)(a1 + 633) & 4) != 0;
          *(_BYTE *)(v44 + 2) = (*(_DWORD *)(a1 + 644) & 0x2000) != 0;
          *(_DWORD *)(v44 + 4) = *(unsigned __int8 *)(a1 + 640);
          *(_DWORD *)(v44 + 8) = *(unsigned __int8 *)(a1 + 641);
          *(_DWORD *)(v44 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 672));
          *(_QWORD *)(v44 + 16) = *(_QWORD *)(v4 + 688);
          *(_QWORD *)(v44 + 24) = *(_QWORD *)(v4 + 696);
          *(_BYTE *)(v44 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v11 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_BYTE *)(v11 + 4) = (*(_BYTE *)(v4 + 633) & 0x10) == 0;
        v45 = *(_DWORD *)(v4 + 108);
        *(_DWORD *)(v11 + 8) = 0;
        *(_DWORD *)v11 = v45 + 1;
        v12 = (int)(*(_DWORD *)(v4 + 596) << 8) >> 8;
LABEL_16:
        *(_DWORD *)(v11 + 12) = v12;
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
                                     *(_BYTE *)(a1 + 635) & 1,
                                     (*(_DWORD *)(a1 + 644) & 0x40) != 0);
          }
          return 0LL;
        case 7:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v40 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v40 = *(_BYTE *)(a1 + 616) & 1;
          }
          if ( (*(_BYTE *)(a1 + 616) & 1) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x60u )
            {
              v41 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 96;
              v42 = **(_QWORD **)(a1 + 728);
              *(_QWORD *)v41 = *(_QWORD *)(v4 + 272);
              *(_QWORD *)(v41 + 8) = *(_QWORD *)v42;
              *(_QWORD *)(v41 + 16) = *(_QWORD *)(v4 + 344);
              *(_QWORD *)(v41 + 24) = *(_QWORD *)(v42 + 8);
              *(_QWORD *)(v41 + 32) = *(_QWORD *)(v42 + 16);
              *(_QWORD *)(v41 + 40) = *(_QWORD *)(v42 + 24);
              *(_DWORD *)(v41 + 48) = *(_DWORD *)(v42 + 32);
              *(_DWORD *)(v41 + 52) = *(_DWORD *)(v42 + 36);
              *(_DWORD *)(v41 + 56) = *(_DWORD *)(v4 + 124);
              *(_DWORD *)(v41 + 60) = *(_DWORD *)(v4 + 128);
              *(_DWORD *)(v41 + 64) = *(_DWORD *)(v4 + 132);
              *(_QWORD *)(v41 + 72) = *(_QWORD *)(v42 + 40);
              *(_DWORD *)(v41 + 80) = *(_DWORD *)(v4 + 360);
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
            *v33 = (*(_BYTE *)(a1 + 616) & 4) != 0;
          }
          if ( *(_DWORD *)(a3 + 40) >= 4u )
          {
            v34 = *(_DWORD **)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 4;
            *v34 = -1;
          }
          if ( (*(_BYTE *)(a1 + 616) & 4) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x58u )
            {
              v35 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 88;
              v36 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL);
              *(_DWORD *)v35 = *(_DWORD *)(v36 + 16);
              *(_DWORD *)(v35 + 4) = *(_DWORD *)(v36 + 20);
              *(_QWORD *)(v35 + 8) = *(_QWORD *)(v36 + 24);
              *(_DWORD *)(v35 + 16) = *(_DWORD *)(v36 + 32);
              *(_DWORD *)(v35 + 20) = *(_DWORD *)(v36 + 36);
              *(_QWORD *)(v35 + 24) = *(_QWORD *)(v36 + 40);
              *(_DWORD *)(v35 + 32) = *(_DWORD *)v36;
              *(_DWORD *)(v35 + 36) = *(_DWORD *)(v36 + 4);
              *(_QWORD *)(v35 + 40) = *(_QWORD *)(v36 + 8);
              LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
              MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
              v38 = *(_DWORD *)(v36 + 48);
              v39 = MicrosecondCount / 0x3E8;
              if ( v38 )
              {
                if ( v38 == 1 )
                {
                  *(_DWORD *)(v35 + 4) += v39 - *(_DWORD *)(v36 + 52);
                }
                else if ( v38 == 2 )
                {
                  *(_DWORD *)(v35 + 20) += v39 - *(_DWORD *)(v36 + 52);
                }
              }
              else
              {
                *(_DWORD *)(v35 + 36) += v39 - *(_DWORD *)(v36 + 52);
              }
              *(_DWORD *)(v35 + 48) = *(_DWORD *)(v36 + 60);
              *(_DWORD *)(v35 + 52) = *(_DWORD *)(v36 + 56);
              *(_DWORD *)(v35 + 56) = *(_DWORD *)(v36 + 64);
              *(_DWORD *)(v35 + 60) = *(_DWORD *)(v4 + 192);
              *(_DWORD *)(v35 + 64) = *(_DWORD *)(v36 + 68);
              *(_DWORD *)(v35 + 68) = *(_DWORD *)(v36 + 72);
              *(_DWORD *)(v35 + 72) = *(_DWORD *)(v4 + 196);
              *(_DWORD *)(v35 + 76) = *(_DWORD *)(v36 + 76);
              *(_DWORD *)(v35 + 80) = *(_DWORD *)(v36 + 80);
            }
            return 0LL;
          }
          break;
        case 9:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v25 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v25 = (*(_BYTE *)(a1 + 616) & 2) != 0;
          }
          if ( (*(_BYTE *)(a1 + 616) & 2) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
            {
              *(_DWORD *)(a3 + 24) = 160;
              v26 = *(_DWORD **)(a3 + 16);
              v27 = *(_DWORD **)(*(_QWORD *)(a1 + 728) + 16LL);
              *v26 = *(_DWORD *)(a1 + 940);
              v26[1] = *(_DWORD *)(a1 + 948);
              v26[2] = v27[1];
              v26[3] = *(unsigned __int8 *)(a1 + 592);
              v28 = v27[2];
              v26[5] = 0;
              v26[4] = v28;
              v26[6] = *(_DWORD *)(a1 + 936);
              v29 = *(_DWORD *)(a1 + 944);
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
              v26[25] = *(unsigned __int8 *)(a1 + 595);
              v26[26] = v27[22];
              v26[27] = *(_DWORD *)(a1 + 552) >> 13;
              v26[28] = *(_DWORD *)(a1 + 556) >> 12;
              v26[29] = *(_DWORD *)(a1 + 564) >> 10;
              v26[30] = *(_DWORD *)(a1 + 560) >> 10;
              v26[31] = v27[24];
              v26[32] = v27[25];
              v26[33] = TcpComputeRtoTcbSendInternal(a1, 1);
              v26[34] = v27[27];
              v26[35] = v27[28];
              v26[36] = *(_DWORD *)(v4 + 164);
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
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v52 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v52 = (*(_BYTE *)(a1 + 616) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 616) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v53 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v54 = 0xFFFF << *(_BYTE *)(a1 + 641);
        *v53 = v54;
        if ( *(_DWORD *)(a1 + 376) < v54 )
          v54 = *(_DWORD *)(a1 + 376);
        *v53 = v54;
        v53[1] = **(_DWORD **)(*(_QWORD *)(a1 + 728) + 40LL);
        v53[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 4LL);
        v53[3] = 0xFFFF << *(_BYTE *)(a1 + 641);
        v53[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 8LL);
        v53[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 12LL);
        v53[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 20LL);
        v53[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 24LL);
        v53[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 28LL);
        v55 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v56 + 36) = v55;
        *(_DWORD *)(v56 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 728) + 40LL) + 32LL);
        v57 = TcpTotalAvailableTcbInput(v4);
        *(_DWORD *)(v58 + 44) = v57;
        *(_DWORD *)(v58 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 728) + 40LL) + 36LL);
        *(_BYTE *)(v58 + 52) = *(_BYTE *)(v4 + 641);
      }
      return 0LL;
    }
    goto LABEL_8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v50 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v50 = (*(_BYTE *)(a1 + 616) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 616) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v51 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v51 = *(_DWORD *)(a1 + 148);
        *(_DWORD *)(v51 + 4) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v51 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 728) + 32LL);
        *(_BYTE *)(v51 + 12) = *(_BYTE *)(a1 + 640);
      }
      return 0LL;
    }
    goto LABEL_8;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v10 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v10 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v11 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)(v11 + 4) = *(_DWORD *)(v4 + 564);
      *(_DWORD *)(v11 + 8) = *(_DWORD *)(v4 + 560);
      *(_DWORD *)v11 = *(_DWORD *)(v4 + 556) >> 2;
      v12 = *(_DWORD *)(v4 + 552) >> 3;
      goto LABEL_16;
    }
    goto LABEL_90;
  }
  v8 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v49 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v49 = (*(unsigned __int16 *)(v4 + 616) >> 6) & 1;
    *((_DWORD *)v49 + 1) = (*(unsigned __int16 *)(v4 + 616) >> 7) & 1;
  }
  if ( (*(_BYTE *)(v4 + 616) & 0xC0) == 0 )
  {
LABEL_8:
    *(_DWORD *)(a3 + 24) = 0;
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v60, 0, 0x88uLL);
  v13 = *(_QWORD **)(a3 + 16);
  *(_DWORD *)(a3 + 24) = 40;
  memset(v13, 0, 0x28uLL);
  v14 = *(_QWORD *)(v4 + 24);
  v15 = *(_QWORD *)(v4 + 16);
  v59[3] = 0LL;
  v59[0] = v14;
  v59[2] = v60;
  v59[1] = *(_QWORD *)(v4 + 712);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v15 + 48) + 88LL))(v59);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)(v4 + 616) & 0x40) == 0 )
      goto LABEL_30;
    v16 = **(unsigned int **)(*(_QWORD *)(v4 + 728) + 48LL);
    v17 = v60[11];
    if ( v16 >= v60[11] >> 3 )
    {
      *v13 = v60[11];
    }
    else
    {
      if ( !(_DWORD)v16 && (*(_DWORD *)(v4 + 552) & 0xFFFFFFF8) <= 0x1F40 )
      {
        v13[2] = 0LL;
        *v13 = v17;
        goto LABEL_28;
      }
      *v13 = 8 * v16;
    }
    v13[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 728) + 48LL) + 4LL);
    v18 = *(char **)(*(_QWORD *)(v4 + 728) + 48LL);
    v19 = (*(unsigned int *)v18 * ((unsigned __int64)*(unsigned int *)(v4 + 552) >> 3)) >> 20;
    if ( (unsigned int)((*(unsigned int *)v18 * ((unsigned __int64)*(unsigned int *)(v4 + 552) >> 3)) >> 32) >> 20 )
      LODWORD(v19) = -1;
    if ( !(_DWORD)v19 || *(_DWORD *)(v4 + 192) <= 3 * ((unsigned int)v19 >> 2) || v18[8] <= 14 )
    {
      v20 = 0;
      goto LABEL_29;
    }
LABEL_28:
    v20 = 1;
LABEL_29:
    *((_BYTE *)v13 + 32) = v20;
LABEL_30:
    if ( *(char *)(v4 + 616) >= 0 )
      goto LABEL_40;
    v21 = **(unsigned int **)(*(_QWORD *)(v4 + 728) + 56LL);
    v22 = v60[12];
    if ( v21 >= v60[12] >> 3 )
    {
      v13[1] = v60[12];
    }
    else
    {
      if ( !(_DWORD)v21 && (*(_DWORD *)(v4 + 552) & 0xFFFFFFF8) <= 0x1F40 )
      {
        v13[3] = 0LL;
        v13[1] = v22;
LABEL_39:
        *((_BYTE *)v13 + 33) = v8;
LABEL_40:
        if ( v60[14] )
          (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 48LL) + 136LL))();
        return 0LL;
      }
      v13[1] = 8 * v21;
    }
    v13[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 728) + 56LL) + 4LL);
    v23 = *(char **)(*(_QWORD *)(v4 + 728) + 56LL);
    v24 = (*(unsigned int *)v23 * ((unsigned __int64)*(unsigned int *)(v4 + 552) >> 3)) >> 20;
    if ( (unsigned int)((*(unsigned int *)v23 * ((unsigned __int64)*(unsigned int *)(v4 + 552) >> 3)) >> 32) >> 20 )
      LODWORD(v24) = -1;
    if ( !(_DWORD)v24 || *((_DWORD *)v23 + 13) <= 3 * ((unsigned int)v24 >> 2) || v23[8] <= 14 )
      v8 = 0;
    goto LABEL_39;
  }
  return result;
}
