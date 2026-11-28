/*
 * XREFs of CubicCumulativeAck @ 0x1C0033800
 * Callers:
 *     TcpCcmCumulativeAck @ 0x1C00336D0 (TcpCcmCumulativeAck.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqqquxxqxqqqu @ 0x1C014A2A0 (McTemplateK0pqqqquxxqxqqqu.c)
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        _DWORD *a4,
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
  unsigned int v14; // r11d
  __int64 v17; // rcx
  int *v18; // r14
  signed __int64 v19; // r12
  signed __int64 v20; // r13
  unsigned __int64 v21; // r15
  char v22; // si
  unsigned int v23; // eax
  __int16 v25; // cx
  unsigned int v26; // r9d
  int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  char v30; // bl
  int v31; // ecx
  unsigned int v32; // r9d
  unsigned int v33; // eax
  int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v38; // rbx
  KSPIN_LOCK *v39; // r15
  unsigned __int64 v40; // r15
  int v41; // r11d
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // r8
  unsigned int v47; // eax
  int v48; // ecx
  unsigned int v49; // ecx
  KSPIN_LOCK v50; // rbx
  KSPIN_LOCK *v51; // rcx
  unsigned __int64 v52; // rax
  LARGE_INTEGER v53; // rax
  LARGE_INTEGER v54; // r9
  LARGE_INTEGER v55; // r8
  unsigned __int16 v56; // dx
  unsigned __int64 v57; // rcx
  unsigned __int16 v58; // ax
  unsigned __int16 v59; // ax
  unsigned int v60; // eax
  __int64 v61; // rax
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v63; // eax
  char v64; // zf
  char v65; // [rsp+90h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-60h] BYREF
  KSPIN_LOCK *v67; // [rsp+A0h] [rbp-58h]
  _QWORD v68[2]; // [rsp+A8h] [rbp-50h] BYREF

  v14 = 0;
  v17 = a1 - 208;
  v18 = (int *)a2;
  LOBYTE(v19) = 0;
  LOBYTE(v20) = 0;
  LOBYTE(v21) = 0;
  if ( a12 )
  {
    v30 = a9;
    if ( a9 - a13 < 0 )
    {
      LOBYTE(v14) = a8;
      if ( a14 || *(_DWORD *)a2 < a8 )
      {
        v22 = a11;
      }
      else
      {
        v22 = a11;
        v63 = *(_DWORD *)a2 - a8;
        *(_DWORD *)a2 = v63;
        LODWORD(a2) = a6;
        if ( a8 >= a6 )
          *v18 = a6 + v63;
      }
      goto LABEL_19;
    }
    *(_DWORD *)a2 = *a3;
    LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(v17, 0LL);
    v22 = a11;
    LOBYTE(v14) = a8;
    *(_QWORD *)a1 = MicrosecondCount >> 10;
    goto LABEL_18;
  }
  v22 = a11;
  v23 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 >= a11 )
    return 0LL;
  v25 = *(_WORD *)(a1 + 28);
  if ( !v25 )
  {
    if ( v23 < *a3 && a9 - *(_DWORD *)(a1 + 24) >= 0 )
    {
      *(_DWORD *)(a1 + 24) = a7;
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 36) = -1;
      *(_WORD *)(a1 + 30) = 0;
      v23 = *(_DWORD *)a2;
    }
    goto LABEL_8;
  }
  if ( v25 != 1 )
  {
LABEL_8:
    v26 = *a3;
    if ( v23 >= *a3 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v38 = MEMORY[0xFFFFF78000000008];
        v39 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v39[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v53 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v54 = PerformanceFrequency;
          v55 = v53;
          v56 = *((_WORD *)v39 + 16);
          v57 = ((1000000 * HIDWORD(v53.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v53.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v53.LowPart)
              / PerformanceFrequency.QuadPart;
          v58 = v56 - 1;
          if ( !v56 )
            v58 = 2;
          if ( (__int64)(v39[v58 + 5] - v55.QuadPart) > 0 )
            v39[v56 + 5] = v39[v58 + 5];
          else
            v39[v56 + 5] = v55.QuadPart;
          if ( (__int64)(v39[v58 + 11] - v57) > 0 )
          {
            v39[v56 + 11] = v39[v58 + 11];
            v57 = v39[v58 + 11];
          }
          else
          {
            v39[v56 + 11] = v57;
          }
          v39[v56 + 8] = v54.QuadPart;
          v39[v56 + 14] = v38;
          v59 = *((_WORD *)v39 + 16) + 1;
          v39[2] = v57;
          v39[3] = v38;
          *((_WORD *)v39 + 16) = v59 % 3u;
        }
        v40 = v39[2];
      }
      else
      {
        v40 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], a3);
      }
      v41 = a5;
      v19 = a11;
      v42 = *(unsigned int *)(a1 + 16);
      v21 = (v40 >> 10) - *(_QWORD *)a1;
      v44 = v21 + a5 - *(_QWORD *)(a1 + 8);
      v43 = v44 * ((v44 * v44) >> 10) * (4 * a6 / 0xA);
      LODWORD(v44) = 1;
      v45 = v42 + (v43 >> 20);
      if ( v45 >= 0 )
        v19 = v45;
      if ( a5 <= 1 )
        v41 = 1;
      a2 = v21 * a6 / (unsigned int)(2 * v41)
         + ((__int64)((unsigned __int128)(7 * v42 * (__int128)0x6666666666666667LL) >> 64) >> 2);
      v46 = (unsigned int)*v18;
      v20 = 7 * v42 / 10 + v21 * a6 / (unsigned int)(2 * v41);
      if ( v20 > v19 )
      {
        v47 = 7 * v42 / 10 + v21 * a6 / (unsigned int)(2 * v41);
        if ( v20 <= (unsigned int)(v46 + 1) )
          v47 = v46 + 1;
      }
      else
      {
        a2 = a6 * (v19 - v46) % v46;
        if ( a6 * (v19 - v46) / v46 > 1 )
          v44 = a6 * (v19 - v46) / v46;
        v47 = v46 + v44;
      }
      LOBYTE(v14) = a8;
      v17 = a1 - 208;
      v30 = a9;
      *v18 = v47;
      if ( v47 > a11 )
        *v18 = a11;
      goto LABEL_19;
    }
    v27 = 8 * a6;
    if ( 8 * a6 >= a8 )
      v27 = a8;
    LODWORD(a2) = v27 + v23;
    v28 = a11;
    if ( (unsigned int)a2 < a11 )
      v28 = a2;
    v29 = a8 + v23 - v26;
    if ( v28 < v26 )
      v26 = v28;
    else
      v14 = v29;
    v65 = v14;
    *v18 = v26;
    if ( v14 )
    {
      *a4 += v14;
      v48 = *v18;
      if ( *a4 >= (unsigned int)*v18 )
      {
        v60 = v48 + a6;
        if ( v48 + a6 >= a11 )
          v60 = a11;
        *v18 = v60;
        *a4 = 0;
      }
      v49 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v50 = MEMORY[0xFFFFF78000000008];
        v51 = &TimerTable[51 * v49];
        v67 = v51;
        if ( MEMORY[0xFFFFF78000000008] != v51[3] )
        {
          v61 = TcpConvertPerformanceCounterToMicroseconds(v51, MEMORY[0xFFFFF78000000008], a8);
          v51 = v67;
          LOBYTE(v14) = v65;
          v67[2] = v61;
          v51[3] = v50;
        }
        v52 = v51[2];
      }
      else
      {
        v52 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], a8);
        LOBYTE(v14) = v65;
      }
      *(_QWORD *)a1 = v52 >> 10;
    }
    goto LABEL_17;
  }
  LOBYTE(v14) = a8;
  v31 = a8;
  v32 = *(_DWORD *)a2;
  if ( 8 * a6 < a8 )
    v31 = 8 * a6;
  v33 = v31 * *a3;
  LODWORD(a2) = v33 % ((unsigned __int16)CubicLimitedSlowStartDivisor * v32);
  if ( v33 / ((unsigned __int16)CubicLimitedSlowStartDivisor * v32) >= a11 )
  {
    v36 = a11;
  }
  else
  {
    v34 = a8;
    v32 = *v18;
    if ( 8 * a6 < a8 )
      v34 = 8 * a6;
    v35 = v34 * *a3;
    LODWORD(a2) = v35 % ((unsigned __int16)CubicLimitedSlowStartDivisor * v32);
    v36 = v35 / ((unsigned __int16)CubicLimitedSlowStartDivisor * v32);
  }
  *v18 = v32 + v36;
LABEL_17:
  v30 = a9;
LABEL_18:
  v17 = a1 - 208;
LABEL_19:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a2) = 512, (*(_WORD *)(v17 + 642) & 0x200) != 0) )
    {
      if ( (byte_1C020ACB2 & 8) != 0 )
      {
        v64 = *(_WORD *)(a1 + 28) == 1;
        v68[0] = v17;
        v68[1] = 0LL;
        McTemplateK0pqqqquxxqxqqqu(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          a2,
          (unsigned int)v68,
          v17,
          *v18,
          a10,
          v14,
          v30,
          a12,
          v21,
          v19,
          v20,
          *(_QWORD *)(a1 + 8),
          *(_DWORD *)(a1 + 16),
          *(_DWORD *)(a1 + 20),
          v22,
          v64);
      }
    }
  }
  return 0LL;
}
