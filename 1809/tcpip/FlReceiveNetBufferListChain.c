/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C0082E70
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C00833C0 (RscLibExIsNBLFitForCoalescing.c)
 *     RscLibExFlushScu @ 0x1C0083640 (RscLibExFlushScu.c)
 *     RscLibExIsSegmentCoalescableWithScu @ 0x1C0083840 (RscLibExIsSegmentCoalescableWithScu.c)
 *     RscLibExStartNewScu @ 0x1C0083990 (RscLibExStartNewScu.c)
 *     RscLibExCoalesceSegmentWithScu @ 0x1C0083A30 (RscLibExCoalesceSegmentWithScu.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

NTSTATUS __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 *a2, int a3, int a4, int a5)
{
  __int64 v5; // rsi
  int v6; // r14d
  __int64 v9; // r15
  __int64 v10; // rax
  __int16 v11; // cx
  __int16 v12; // dx
  unsigned __int8 v13; // r12
  unsigned int v14; // r8d
  __int64 *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // ecx
  __int16 v20; // ax
  _QWORD *v21; // r15
  __int64 *v22; // rsi
  int v23; // r14d
  __int64 *v24; // rbx
  int v25; // edi
  unsigned __int8 CurrentIrql; // r14
  struct _KMUTANT *v27; // rbx
  BOOLEAN v28; // r15
  __int64 v29; // r8
  int v30; // ecx
  _LIST_ENTRY *v31; // rdi
  NTSTATUS result; // eax
  int v33; // r13d
  int v34; // r15d
  __int64 v35; // r14
  int v36; // eax
  _BYTE *v37; // rsi
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  _QWORD *v44; // r15
  __int64 *v45; // rsi
  int v46; // r14d
  __int64 v47; // rax
  int v48; // ecx
  char v49; // [rsp+38h] [rbp-D0h] BYREF
  char v50; // [rsp+39h] [rbp-CFh] BYREF
  __int16 v51; // [rsp+3Ah] [rbp-CEh]
  int v52; // [rsp+3Ch] [rbp-CCh]
  __int64 **v53; // [rsp+40h] [rbp-C8h]
  _WORD v54[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v55; // [rsp+4Ch] [rbp-BCh] BYREF
  int v56; // [rsp+50h] [rbp-B8h] BYREF
  int v57; // [rsp+54h] [rbp-B4h] BYREF
  int v58; // [rsp+58h] [rbp-B0h] BYREF
  int v59; // [rsp+5Ch] [rbp-ACh] BYREF
  int v60; // [rsp+60h] [rbp-A8h] BYREF
  int v61; // [rsp+64h] [rbp-A4h] BYREF
  int v62; // [rsp+68h] [rbp-A0h]
  int v63; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v64; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v65; // [rsp+78h] [rbp-90h] BYREF
  __int64 v66; // [rsp+80h] [rbp-88h]
  _QWORD Parameter[2]; // [rsp+88h] [rbp-80h] BYREF
  int v68; // [rsp+98h] [rbp-70h]
  int v69; // [rsp+9Ch] [rbp-6Ch]
  __int64 *v70; // [rsp+A0h] [rbp-68h]
  int v71; // [rsp+A8h] [rbp-60h]
  __int64 (__fastcall *v72)(PNET_BUFFER_LIST, ULONG); // [rsp+B0h] [rbp-58h]
  void *v73; // [rsp+B8h] [rbp-50h]
  __int64 v74; // [rsp+C0h] [rbp-48h]
  __int64 v75; // [rsp+C8h] [rbp-40h] BYREF
  int v76; // [rsp+D0h] [rbp-38h]
  _BYTE v77[16]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v78; // [rsp+E8h] [rbp-20h]
  __int64 v79; // [rsp+118h] [rbp+10h]
  __int64 v80; // [rsp+148h] [rbp+40h]
  _BYTE v81[48]; // [rsp+178h] [rbp+70h] BYREF

  v6 = a3;
  v62 = a3;
  v66 = a1;
  v9 = a1;
  LODWORD(v64) = 0;
  if ( *(_BYTE *)(a1 + 92) && !*(_BYTE *)(a1 + 93) && (a5 & 2) == 0 && !TcpipGlobalRscDisabledMask )
  {
    v10 = *(_QWORD *)(a1 + 32);
    v5 = (__int64)&v65;
    a4 = 0;
    v65 = 0LL;
    v53 = &v65;
    v11 = *(_WORD *)(v10 + 92);
    v52 = 0;
    v12 = *((_WORD *)&AddressFamilyInformation + 8 * (v11 & 1));
    v51 = v12;
    if ( *(_DWORD *)(v9 + 216) )
      v13 = 0;
    else
      v13 = 14;
    v74 = 0LL;
    v73 = &TcpipGlobalTriageBlock;
    v75 = 0LL;
    v76 = 0;
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    if ( a2 )
    {
      v14 = v13;
      while ( 1 )
      {
        v15 = (__int64 *)*a2;
        if ( v13 )
        {
          v16 = a2[1];
          v17 = *(_QWORD *)(v16 + 8);
          if ( v17 == *(_QWORD *)(v16 + 32) && !*(_QWORD *)v17 && (*(_BYTE *)(v17 + 10) & 4) != 0 )
          {
            v18 = *(_QWORD *)(v17 + 24) + *(unsigned int *)(v16 + 40);
            v19 = *(_DWORD *)(v16 + 24);
          }
          else
          {
            v18 = 0LL;
            v19 = 0;
          }
          v12 = v51;
          if ( v19 < v14 )
            v20 = 0;
          else
            v20 = *(_WORD *)(v18 + 12);
        }
        else
        {
          v20 = *((_WORD *)a2 + 100);
          v19 = 0;
        }
        if ( v20 != v12 || v19 < v14 || (a2[22] & 0xFFF0) != 0 || (a2[38] & 0xFFFFFF) != 0 )
        {
          v44 = v53;
          v45 = &v75;
          v46 = 0;
          do
          {
            if ( !*(_DWORD *)v45 )
              break;
            *(_DWORD *)v45 = 0;
            v47 = RscLibExFlushScu(&v77[48 * v46], v73, &v56, &v61);
            ++a4;
            LOWORD(v74) = v56 + v74;
            ++v46;
            v45 = (__int64 *)((char *)v45 + 4);
            HIDWORD(v74) += v61;
            ++WORD1(v74);
            *v44 = v47;
            v44 = (_QWORD *)v47;
          }
          while ( v46 < 3 );
          *v44 = a2;
          ++a4;
          *a2 = 0LL;
        }
        else
        {
          *a2 = 0LL;
          if ( (unsigned __int8)RscLibExIsNBLFitForCoalescing(
                                  (_DWORD)a2,
                                  v13,
                                  (unsigned int)v81,
                                  (unsigned int)&v49,
                                  (__int64)&v59) )
          {
            v33 = v59;
            v34 = 0;
            v35 = 0LL;
            do
            {
              v36 = *((_DWORD *)&v75 + v35);
              if ( v36 == v33 )
              {
                v37 = &v77[48 * v34];
                if ( (unsigned __int8)RscLibExIsSegmentCoalescableWithScu(v37, v81, &v50) )
                {
                  RscLibExCoalesceSegmentWithScu(v37, v81, a2);
                  a4 = v52;
                  goto LABEL_27;
                }
                if ( v50 )
                  goto LABEL_51;
              }
              else if ( !v36 )
              {
                break;
              }
              ++v34;
              ++v35;
            }
            while ( v34 < 3 );
            v38 = 2;
            if ( v34 != 3 )
              v38 = v34;
            v39 = 48LL * v38;
            v40 = v35 - 1;
            v37 = &v77[v39];
            if ( v34 != 3 )
              v40 = v35;
            *((_DWORD *)&v75 + v40) = v33;
LABEL_51:
            v41 = RscLibExFlushScu(v37, v73, &v55, &v60);
            if ( v41 )
            {
              LOWORD(v74) = v55 + v74;
              HIDWORD(v74) += v60;
              ++WORD1(v74);
              ++v52;
              *v53 = (__int64 *)v41;
              v53 = (__int64 **)v41;
            }
            RscLibExStartNewScu(v37, v81, a2);
            a4 = v52;
            goto LABEL_27;
          }
          if ( !v49 )
          {
            v21 = v53;
            v22 = &v75;
            v23 = 0;
            do
            {
              if ( !*(_DWORD *)v22 )
                break;
              *(_DWORD *)v22 = 0;
              v43 = RscLibExFlushScu(&v77[48 * v23], v73, v54, &v58);
              ++a4;
              LOWORD(v74) = v54[0] + v74;
              ++v23;
              v22 = (__int64 *)((char *)v22 + 4);
              HIDWORD(v74) += v58;
              ++WORD1(v74);
              *v21 = v43;
              v21 = (_QWORD *)v43;
            }
            while ( v23 < 3 );
            v5 = (__int64)v21;
          }
          ++a4;
          *(_QWORD *)v5 = a2;
        }
        v52 = a4;
        v53 = (__int64 **)a2;
LABEL_27:
        v12 = v51;
        a2 = v15;
        v5 = (__int64)v53;
        v14 = v13;
        if ( !v15 )
        {
          v9 = v66;
          v6 = v62;
          break;
        }
      }
    }
    v24 = &v75;
    v25 = 0;
    do
    {
      if ( !*(_DWORD *)v24 )
        break;
      *(_DWORD *)v24 = 0;
      v42 = RscLibExFlushScu(&v77[48 * v25], v73, &v57, &v63);
      ++a4;
      LOWORD(v74) = v57 + v74;
      ++v25;
      v24 = (__int64 *)((char *)v24 + 4);
      HIDWORD(v74) += v63;
      ++WORD1(v74);
      *(_QWORD *)v5 = v42;
      v5 = v42;
    }
    while ( v25 < 3 );
    a2 = v65;
  }
  Parameter[1] = a2;
  v70 = &v64;
  v72 = FlpReturnNetBufferListChain;
  Parameter[0] = v9;
  v68 = v6;
  v69 = a4;
  v71 = a5;
  CurrentIrql = KeGetCurrentIrql();
  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  v27 = *(struct _KMUTANT **)(*(_QWORD *)(v9 + 32) + 664LL);
  if ( CurrentIrql < 2u )
  {
    v28 = 1;
  }
  else
  {
    v28 = 0;
    if ( (v27[1].Header.SignalState & 1) == 0 )
    {
      v29 = 2LL * (unsigned int)v5;
      v30 = (int)(&v27[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5];
      if ( (v30 & 1) == 0 )
        goto LABEL_35;
    }
  }
  v31 = 0LL;
  while ( 1 )
  {
LABEL_36:
    result = KeExpandKernelStackAndCalloutEx(FlReceiveNetBufferListChainCalloutRoutine, Parameter, 0x4800uLL, v28, v31);
    if ( result != -1073741801 )
    {
      if ( v31 )
      {
LABEL_38:
        if ( CurrentIrql < 2u )
        {
          LODWORD((&v27[1].Header.WaitListHead.Blink)[2 * (unsigned int)v27[1].Header.Lock]) &= ~1u;
          return KeReleaseMutex(v27, 0);
        }
        else
        {
          result = 2 * v5;
          LODWORD((&v27[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5]) &= ~1u;
        }
      }
      return result;
    }
    if ( v31 )
      goto LABEL_38;
    if ( CurrentIrql >= 2u )
      break;
    KeWaitForSingleObject(v27, Executive, 0, 0, 0LL);
    v48 = (int)(&v27[1].Header.WaitListHead.Blink)[2 * (unsigned int)v27[1].Header.Lock];
    if ( (v48 & 1) != 0 )
      return KeReleaseMutex(v27, 0);
    v31 = (&v27[1].Header.WaitListHead.Flink)[2 * (unsigned int)v27[1].Header.Lock];
    LODWORD((&v27[1].Header.WaitListHead.Blink)[2 * (unsigned int)v27[1].Header.Lock]) = v48 | 1;
  }
  v29 = 2LL * (unsigned int)v5;
  v30 = (int)(&v27[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5];
  if ( (v30 & 1) == 0 )
  {
LABEL_35:
    LODWORD((&v27[1].Header.WaitListHead.Blink)[v29]) = v30 | 1;
    v31 = (&v27[1].Header.WaitListHead.Flink)[2 * v5];
    goto LABEL_36;
  }
  return result;
}
