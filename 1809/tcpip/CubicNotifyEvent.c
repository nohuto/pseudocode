/*
 * XREFs of CubicNotifyEvent @ 0x1C00327F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     CubicAckCallback @ 0x1C0032BD0 (CubicAckCallback.c)
 *     ChangeHystartState @ 0x1C00330CC (ChangeHystartState.c)
 *     UpdateCwndMax @ 0x1C0033128 (UpdateCwndMax.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C013414C (McTemplateK0pqqqqq.c)
 *     CubicEcnEchoCallback @ 0x1C01486B4 (CubicEcnEchoCallback.c)
 *     McTemplateK0phqq @ 0x1C01487F4 (McTemplateK0phqq.c)
 */

__int64 __fastcall CubicNotifyEvent(__int64 a1, int a2, unsigned int *a3, unsigned int **a4)
{
  __int64 v6; // rsi
  unsigned int v7; // edi
  unsigned __int16 v10; // dx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK *v22; // rbp
  unsigned __int64 v23; // rax
  __int64 v24; // r9
  int v25; // r8d
  unsigned int v26; // r10d
  unsigned int *v27; // r11
  unsigned int v28; // r8d
  unsigned int v29; // r9d
  unsigned int v30; // eax
  unsigned int *v31; // rcx
  unsigned int *v32; // rcx
  unsigned int *v33; // rdx
  unsigned int v34; // [rsp+30h] [rbp-78h]
  unsigned int v35; // [rsp+38h] [rbp-70h]
  unsigned int v36; // [rsp+40h] [rbp-68h]
  _QWORD v37[2]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v38[2]; // [rsp+60h] [rbp-48h] BYREF

  v6 = a1;
  if ( !a1 || !a3 )
    return 3221225485LL;
  v7 = 0;
  if ( a2 == 3 )
  {
    return (unsigned int)CubicAckCallback(a1, a3, a4);
  }
  else if ( a2 != 5 )
  {
    switch ( a2 )
    {
      case 1:
        v17 = a1 - 208;
        *(_WORD *)(a1 + 28) = 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v17 + 690) & 0x200) != 0)
          && (byte_1C0206F32 & 8) != 0 )
        {
          v31 = *a4;
          v37[0] = v6 - 208;
          v37[1] = 0LL;
          McTemplateK0phqq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, 2, (unsigned int)v37, v17, 2, *v31, *a4[1]);
        }
        v18 = **a4;
        *(_DWORD *)(v6 + 16) = v18;
        if ( v18 < *(_DWORD *)(v6 + 20) )
          *(_DWORD *)(v6 + 16) = 17 * v18 / 0x14;
        *(_DWORD *)(v6 + 20) = v18;
        *(_QWORD *)(v6 + 8) = 0LL;
        v19 = 2 * a3[1];
        if ( v19 <= 7 * **a4 / 0xA )
          v19 = 7 * **a4 / 0xA;
        *a4[1] = v19;
        **a4 = a3[1];
        break;
      case 2:
        if ( !*(_WORD *)(a1 + 28) && **a4 < *a4[1] )
        {
          v10 = *(_WORD *)(a1 + 30);
          if ( v10 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta > *(_DWORD *)(a1 + 32) >> 3 )
              v12 = (unsigned __int16)CubicHystartMinEta;
            else
              v12 = *(_DWORD *)(a1 + 32) >> 3;
            if ( (unsigned __int16)CubicHystartMaxEta < v12 )
            {
              v13 = (unsigned __int16)CubicHystartMaxEta;
            }
            else if ( (unsigned int)(unsigned __int16)CubicHystartMinEta > *(_DWORD *)(a1 + 32) >> 3 )
            {
              v13 = (unsigned __int16)CubicHystartMinEta;
            }
            else
            {
              v13 = *(_DWORD *)(a1 + 32) >> 3;
            }
            v14 = *(_DWORD *)(v6 + 32);
            if ( v14 != -1 )
            {
              v15 = *(_DWORD *)(v6 + 36);
              if ( v15 != -1 && v15 >= v13 + v14 )
              {
                v16 = **a4;
                if ( v16 >= (unsigned __int16)CubicHystartLowSsthresh * a3[3] )
                {
                  *a4[1] = v16;
                  ChangeHystartState(v6, 1LL, a4);
                }
              }
            }
          }
          else
          {
            v11 = *(_DWORD *)(a1 + 36);
            if ( v11 >= a3[2] )
              v11 = a3[2];
            *(_WORD *)(v6 + 30) = v10 + 1;
            *(_DWORD *)(v6 + 36) = v11;
          }
        }
        break;
      case 4:
        if ( *a3 == 3 )
        {
          if ( (int)(a3[2] - a3[6]) > 0 )
          {
            ChangeHystartState(a1, 2LL, a4);
            UpdateCwndMax(v6, **a4, a3[3], 0LL);
            v25 = 10;
            v26 = a3[4];
            v27 = *a4;
            if ( a3[7] < 0xA )
              v25 = a3[7];
            v28 = a3[3] * v25;
            v29 = *v27;
            v30 = *v27;
            if ( *v27 >= v26 )
              v30 = a3[4];
            if ( v28 <= 7 * v30 / 0xA )
            {
              if ( v29 >= v26 )
                v29 = a3[4];
              v28 = 7 * v29 / 0xA;
            }
            *v27 = v28;
            *a4[1] = v28;
            if ( (a3[8] & 2) == 0 )
              **a4 += 3 * a3[3];
          }
        }
        else if ( *a3 > 3 && (a3[8] & 2) == 0 )
        {
          **a4 += a3[1] * a3[3];
        }
        v24 = v6 - 208;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v24 + 690) & 0x200) != 0)
          && (byte_1C0206F32 & 0x10) != 0 )
        {
          v32 = a4[1];
          v33 = *a4;
          v38[1] = 0LL;
          v36 = a3[6];
          v35 = a3[2];
          v34 = *a3;
          v38[0] = v6 - 208;
          McTemplateK0pqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CUBIC_DATA_TRANSFER_DUP_ACK,
            (unsigned int)v38,
            v24,
            *v33,
            *v32,
            v34,
            v35,
            v36);
        }
        break;
      case 6:
        return (unsigned int)CubicEcnEchoCallback(a1, a3, a4);
      case 7:
        if ( *(_BYTE *)a3 )
        {
          *a4[1] = a3[2];
          **a4 = a3[3];
        }
        else if ( a3[4] > 1 )
        {
          **a4 = 3 * a3[1];
        }
        if ( **a4 >= *a4[1] )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v21 = MEMORY[0xFFFFF78000000008];
            v22 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v22[3] )
            {
              v22[2] = TcpConvertPerformanceCounterToMicroseconds(
                         (__int64)&TimerTable[51 * LockArray_high],
                         MEMORY[0xFFFFF78000000008]);
              v22[3] = v21;
            }
            v23 = v22[2];
          }
          else
          {
            v23 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          *(_QWORD *)v6 = v23 >> 10;
        }
        break;
      case 8:
        LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)v6 = (unsigned __int64)TcpQueryMicrosecondCount(a1, 0LL, a3, a4) >> 10;
        break;
      default:
        return v7;
    }
  }
  return v7;
}
