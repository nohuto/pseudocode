/*
 * XREFs of CubicAckCallback @ 0x1C0032BD0
 * Callers:
 *     CubicNotifyEvent @ 0x1C00327F0 (CubicNotifyEvent.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqquxxqxqqqu @ 0x1C014888C (McTemplateK0pqqqquxxqxqqqu.c)
 */

__int64 __fastcall CubicAckCallback(__int64 a1, __int64 a2, unsigned int **a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r13
  char v8; // dl
  signed __int64 v10; // r12
  unsigned __int64 v11; // rbp
  unsigned int *v12; // rdx
  unsigned int v13; // ecx
  __int16 v14; // ax
  unsigned int v15; // r10d
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK *v19; // rbp
  unsigned __int64 v20; // rbp
  __int64 v21; // r10
  unsigned int v22; // r9d
  __int64 v23; // r11
  unsigned __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v30; // r9d
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // r9d
  unsigned int v34; // edx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v36; // rbx
  KSPIN_LOCK *v37; // rcx
  unsigned __int64 v38; // rax
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER v40; // r9
  LARGE_INTEGER v41; // r8
  unsigned __int16 v42; // dx
  unsigned __int64 v43; // rcx
  unsigned __int16 v44; // ax
  unsigned __int16 v45; // ax
  unsigned int v46; // r8d
  unsigned int v47; // ecx
  unsigned int *v48; // r8
  unsigned int v49; // r10d
  unsigned int v50; // r9d
  unsigned int v51; // ecx
  unsigned __int64 v52; // rax
  unsigned int *v53; // rcx
  unsigned int v54; // edx
  unsigned int v55; // eax
  unsigned int v56; // ecx
  char v57; // cl
  unsigned int *v58; // rdx
  char v59; // zf
  KSPIN_LOCK *v60; // [rsp+90h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-60h] BYREF
  _QWORD v62[2]; // [rsp+A0h] [rbp-58h] BYREF

  LOBYTE(v4) = 0;
  v5 = a1 - 208;
  v8 = *(_BYTE *)(a2 + 32);
  LOBYTE(v10) = 0;
  LOBYTE(v11) = 0;
  if ( (v8 & 1) != 0 )
  {
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 44) >= 0 )
    {
      v53 = *a3;
      *v53 = *a3[1];
      LODWORD(v53) = HIDWORD(KeGetPcr()[1].LockArray);
      *(_QWORD *)a1 = (unsigned __int64)TcpQueryMicrosecondCount(v53, 0LL, a3, a4) >> 10;
    }
    else if ( (v8 & 2) == 0 )
    {
      v54 = *(_DWORD *)(a2 + 4);
      v55 = **a3;
      if ( v55 >= v54 )
      {
        **a3 = v55 - v54;
        v56 = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)(a2 + 4) >= v56 )
          **a3 += v56;
      }
    }
    goto LABEL_19;
  }
  v12 = *a3;
  v13 = **a3;
  if ( v13 >= *(_DWORD *)(a2 + 16) )
    return 0LL;
  v14 = *(_WORD *)(a1 + 28);
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      v47 = 8 * *(_DWORD *)(a2 + 8);
      if ( v47 >= *(_DWORD *)(a2 + 4) )
        v47 = *(_DWORD *)(a2 + 4);
      v48 = *a3;
      v49 = *(_DWORD *)(a2 + 16);
      v50 = *v48;
      if ( v47 * *a3[1] / ((unsigned __int16)CubicLimitedSlowStartDivisor * *v48) < v49 )
      {
        v51 = 8 * *(_DWORD *)(a2 + 8);
        if ( v51 >= *(_DWORD *)(a2 + 4) )
          v51 = *(_DWORD *)(a2 + 4);
        v48 = *a3;
        v50 = **a3;
        v49 = v51 * *a3[1] / ((unsigned __int16)CubicLimitedSlowStartDivisor * v50);
      }
      *v48 = v49 + v50;
      goto LABEL_19;
    }
  }
  else if ( v13 < *a3[1] && *(_DWORD *)a2 - *(_DWORD *)(a1 + 24) >= 0 )
  {
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 36);
    *(_DWORD *)(a1 + 36) = -1;
    *(_WORD *)(a1 + 30) = 0;
    v12 = *a3;
  }
  v15 = *v12;
  v16 = *a3[1];
  if ( *v12 < v16 )
  {
    v30 = *(_DWORD *)(a2 + 4);
    v31 = 8 * *(_DWORD *)(a2 + 8);
    if ( v31 >= v30 )
      v31 = *(_DWORD *)(a2 + 4);
    v32 = v15 + v31;
    if ( v32 >= *(_DWORD *)(a2 + 16) )
      v32 = *(_DWORD *)(a2 + 16);
    if ( v32 >= v16 )
      v33 = v15 - v16 + v30;
    else
      v33 = 0;
    if ( v32 < v16 )
      v16 = v32;
    *v12 = v16;
    if ( v33 )
    {
      *a3[2] += v33;
      v34 = **a3;
      if ( *a3[2] >= v34 )
      {
        v46 = v34 + *(_DWORD *)(a2 + 8);
        if ( v46 >= *(_DWORD *)(a2 + 16) )
          v46 = *(_DWORD *)(a2 + 16);
        **a3 = v46;
        *a3[2] = 0;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v36 = MEMORY[0xFFFFF78000000008];
        v37 = &TimerTable[51 * LockArray_high];
        v60 = v37;
        if ( MEMORY[0xFFFFF78000000008] != v37[3] )
        {
          v52 = TcpConvertPerformanceCounterToMicroseconds((__int64)v37, MEMORY[0xFFFFF78000000008]);
          v37 = v60;
          v60[2] = v52;
          v60[3] = v36;
        }
        v38 = v37[2];
      }
      else
      {
        v38 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      *(_QWORD *)a1 = v38 >> 10;
    }
  }
  else
  {
    v17 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v18 = MEMORY[0xFFFFF78000000008];
      v19 = &TimerTable[51 * v17];
      if ( MEMORY[0xFFFFF78000000008] != v19[3] )
      {
        v39 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v40 = PerformanceFrequency;
        v41 = v39;
        v42 = *((_WORD *)v19 + 16);
        v43 = ((1000000 * HIDWORD(v39.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v39.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v39.LowPart)
            / PerformanceFrequency.QuadPart;
        v44 = v42 - 1;
        if ( !v42 )
          v44 = 2;
        if ( (__int64)(v19[v44 + 5] - v41.QuadPart) > 0 )
          v19[v42 + 5] = v19[v44 + 5];
        else
          v19[v42 + 5] = v41.QuadPart;
        if ( (__int64)(v19[v44 + 11] - v43) > 0 )
        {
          v19[v42 + 11] = v19[v44 + 11];
          v43 = v19[v44 + 11];
        }
        else
        {
          v19[v42 + 11] = v43;
        }
        v19[v42 + 8] = v40.QuadPart;
        v19[v42 + 14] = v18;
        v45 = *((_WORD *)v19 + 16) + 1;
        v19[2] = v43;
        v19[3] = v18;
        *((_WORD *)v19 + 16) = v45 % 3u;
      }
      v20 = v19[2];
    }
    else
    {
      v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v21 = *(unsigned int *)(a2 + 8);
    v22 = *(_DWORD *)(a2 + 28);
    v23 = *(unsigned int *)(a1 + 16);
    v11 = (v20 >> 10) - *(_QWORD *)a1;
    v24 = v11 + v22 - *(_QWORD *)(a1 + 8);
    v4 = v23 + ((__int64)(v24 * ((__int64)(v24 * v24) >> 10) * (4 * (int)v21 / 0xAu)) >> 20);
    if ( v4 < 0 )
      v4 = *(unsigned int *)(a2 + 16);
    if ( v22 <= 1 )
      v22 = 1;
    v25 = **a3;
    v10 = 7 * v23 / 10 + v11 * v21 / (2 * v22);
    if ( v10 > v4 )
    {
      v27 = 7 * v23 / 10 + v11 * v21 / (2 * v22);
      if ( v10 <= (unsigned int)(v25 + 1) )
        v27 = v25 + 1;
    }
    else
    {
      v26 = v21 * (v4 - v25) / v25;
      if ( v26 <= 1 )
        LODWORD(v26) = 1;
      v27 = v25 + v26;
    }
    **a3 = v27;
    v28 = *(_DWORD *)(a2 + 16);
    if ( **a3 > v28 )
      **a3 = v28;
  }
LABEL_19:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 8) != 0 )
  {
    v57 = *(_BYTE *)(a2 + 32);
    v58 = *a3;
    v59 = *(_WORD *)(a1 + 28) == 1;
    v62[1] = 0LL;
    v62[0] = v5;
    McTemplateK0pqqqquxxqxqqqu(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v58,
      (unsigned int)v62,
      v5,
      *v58,
      *(_DWORD *)(a2 + 12),
      *(_DWORD *)(a2 + 4),
      *(_DWORD *)a2,
      v57 & 1,
      v11,
      v4,
      v10,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a2 + 16),
      v59);
  }
  return 0LL;
}
