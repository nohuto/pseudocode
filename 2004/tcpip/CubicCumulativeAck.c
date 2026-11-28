/*
 * XREFs of CubicCumulativeAck @ 0x1C006A940
 * Callers:
 *     TcpCcmCumulativeAck @ 0x1C006A810 (TcpCcmCumulativeAck.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer @ 0x1C01164CC (McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer.c)
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10,
        unsigned int a11,
        char a12,
        int a13,
        char a14)
{
  __int64 v14; // rbx
  __int64 v16; // rdx
  char v18; // cl
  unsigned int *v20; // r9
  __int64 v21; // rsi
  signed __int64 v22; // r12
  __int64 v23; // r15
  unsigned __int64 v24; // r13
  unsigned int v25; // r8d
  unsigned int v26; // r10d
  unsigned int v27; // ecx
  __int64 v28; // rbx
  char *v29; // r13
  unsigned __int64 v30; // r13
  int v31; // r10d
  unsigned __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  bool v35; // cc
  char v36; // r15
  int v38; // eax
  unsigned int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  int v43; // ecx
  int v44; // ecx
  unsigned int v45; // eax
  unsigned int LockArray_high; // ecx
  __int64 v47; // rbx
  char *v48; // r15
  unsigned __int64 v49; // rax
  unsigned int v50; // eax
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // r9
  LARGE_INTEGER v53; // r8
  __int64 v54; // rdx
  unsigned __int64 v55; // rcx
  unsigned __int16 v56; // ax
  unsigned __int16 v57; // ax
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v59; // rax
  unsigned int v60; // eax
  char v61; // zf
  char v63; // [rsp+90h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-60h] BYREF
  _QWORD v65[2]; // [rsp+A0h] [rbp-58h] BYREF

  LODWORD(v14) = 0;
  v16 = a1 - 208;
  v18 = a12;
  v20 = a3;
  LOBYTE(v21) = 0;
  LOBYTE(v22) = 0;
  v23 = 0LL;
  LOBYTE(v24) = 0;
  if ( a12 )
  {
    v36 = a9;
    if ( a9 - a13 >= 0 )
    {
      *a2 = *a3;
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      LOBYTE(v14) = a8;
      v16 = a1 - 208;
      v18 = a12;
      *(_QWORD *)a1 = MicrosecondCount >> 10;
    }
    else
    {
      LOBYTE(v14) = a8;
      if ( !a14 && *a2 >= a8 )
      {
        v60 = *a2 - a8;
        *a2 = v60;
        if ( a8 >= a6 )
          *a2 = a6 + v60;
      }
    }
  }
  else
  {
    if ( *a2 >= a11 )
      return 0LL;
    v25 = *a2;
    if ( !*(_WORD *)(a1 + 28) && *a2 < *v20 && a9 - *(_DWORD *)(a1 + 24) >= 0 )
    {
      *(_DWORD *)(a1 + 24) = a7;
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 36) = -1;
      *(_WORD *)(a1 + 30) = 0;
      v25 = *a2;
    }
    v26 = *v20;
    if ( v25 < *v20 )
    {
      v38 = 8 * a6;
      if ( 8 * a6 >= a8 )
        v38 = a8;
      v39 = v38 + v25;
      v40 = a11;
      if ( v39 < a11 )
        v40 = v39;
      v41 = a8 + v25 - v26;
      if ( v40 < v26 )
        v26 = v40;
      else
        LODWORD(v14) = v41;
      v63 = v14;
      *a2 = v26;
      if ( (_DWORD)v14 )
      {
        *a4 += v14;
        v26 = *a2;
        if ( *a4 >= *a2 )
        {
          v50 = v26 + a6;
          if ( v26 + a6 >= a11 )
            v50 = a11;
          *a2 = v50;
          *a4 = 0;
          v26 = *a2;
        }
      }
      if ( v26 >= *v20 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v47 = MEMORY[0xFFFFF78000000008];
          v48 = (char *)TimerTable + 408 * LockArray_high;
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v48 + 3) )
          {
            *((_QWORD *)v48 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                     (__int64)TimerTable + 408 * LockArray_high,
                                     MEMORY[0xFFFFF78000000008]);
            *((_QWORD *)v48 + 3) = v47;
          }
          v49 = *((_QWORD *)v48 + 2);
        }
        else
        {
          v49 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        LOBYTE(v14) = v63;
        v16 = a1 - 208;
        v36 = a9;
        v18 = 0;
        *(_QWORD *)a1 = v49 >> 10;
      }
      else
      {
        v36 = a9;
        v16 = a1 - 208;
        v18 = 0;
      }
    }
    else
    {
      v27 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v28 = MEMORY[0xFFFFF78000000008];
        v29 = (char *)TimerTable + 408 * v27;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v29 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v51 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v52 = PerformanceFrequency;
          v53 = v51;
          v54 = *((unsigned __int16 *)v29 + 16);
          v55 = ((1000000 * HIDWORD(v51.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v51.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v51.LowPart)
              / PerformanceFrequency.QuadPart;
          v56 = v54 - 1;
          if ( !(_WORD)v54 )
            v56 = 2;
          if ( *(_QWORD *)&v29[8 * v56 + 40] - v53.QuadPart > 0 )
            *(_QWORD *)&v29[8 * v54 + 40] = *(_QWORD *)&v29[8 * v56 + 40];
          else
            *(LARGE_INTEGER *)&v29[8 * v54 + 40] = v53;
          if ( (__int64)(*(_QWORD *)&v29[8 * v56 + 88] - v55) > 0 )
          {
            *(_QWORD *)&v29[8 * v54 + 88] = *(_QWORD *)&v29[8 * v56 + 88];
            v55 = *(_QWORD *)&v29[8 * v56 + 88];
          }
          else
          {
            *(_QWORD *)&v29[8 * v54 + 88] = v55;
          }
          *(LARGE_INTEGER *)&v29[8 * v54 + 64] = v52;
          v20 = a3;
          *(_QWORD *)&v29[8 * v54 + 112] = v28;
          v57 = *((_WORD *)v29 + 16) + 1;
          *((_QWORD *)v29 + 2) = v55;
          *((_QWORD *)v29 + 3) = v28;
          *((_WORD *)v29 + 16) = v57 % 3u;
        }
        v30 = *((_QWORD *)v29 + 2);
      }
      else
      {
        v59 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v20 = a3;
        v30 = v59;
      }
      v31 = a5;
      v14 = *(unsigned int *)(a1 + 16);
      v24 = (v30 >> 10) - *(_QWORD *)a1;
      v32 = v24 + a5 - *(_QWORD *)(a1 + 8);
      v21 = v14 + ((__int64)(v32 * 4 * a6 / 0xA * ((__int64)(v32 * v32) >> 10)) >> 20);
      if ( v21 < 0 )
        v21 = a11;
      if ( a5 <= 1 )
        v31 = 1;
      v33 = 7 * v14;
      LOBYTE(v14) = a8;
      v22 = v33 / 10 + a6 * v24 / (unsigned int)(2 * v31);
      if ( *(_WORD *)(a1 + 28) == 1 )
      {
        v42 = *a2;
        v43 = a8;
        if ( 8 * a6 < a8 )
          v43 = 8 * a6;
        if ( v43 * *v20 / ((unsigned __int16)CubicLimitedSlowStartDivisor * v42) >= a11 )
        {
          v45 = a11;
        }
        else
        {
          v44 = a8;
          v42 = *a2;
          if ( 8 * a6 < a8 )
            v44 = 8 * a6;
          v45 = v44 * *v20 / ((unsigned __int16)CubicLimitedSlowStartDivisor * v42);
        }
        v23 = v42 + v45;
      }
      if ( v23 <= v22 || v23 <= v21 )
      {
        v34 = *a2;
        if ( v22 <= v21 )
        {
          LODWORD(v23) = 1;
          if ( a6 * (v21 - v34) / v34 > 1 )
            v23 = a6 * (v21 - v34) / v34;
          LODWORD(v23) = v34 + v23;
        }
        else
        {
          LODWORD(v23) = v22;
          if ( v22 <= (unsigned int)(v34 + 1) )
            LODWORD(v23) = v34 + 1;
        }
      }
      v18 = 0;
      v16 = a1 - 208;
      *a2 = v23;
      v35 = (unsigned int)v23 <= a11;
      v36 = a9;
      if ( !v35 )
        *a2 = a11;
    }
  }
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v16 + 690) & 0x200) != 0)
    && (byte_1C0206D42 & 8) != 0 )
  {
    v61 = *(_WORD *)(a1 + 28) == 1;
    v65[1] = 0LL;
    v65[0] = v16;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      (unsigned int)v65,
      v16,
      *a2,
      a10,
      v14,
      v36,
      v18,
      v24,
      v21,
      v22,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 20),
      a11,
      v61);
  }
  return 0LL;
}
