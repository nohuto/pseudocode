/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C00308B0
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0030E40 (RscLibExIsNBLFitForCoalescing.c)
 *     RscLibExFlushScu @ 0x1C0031104 (RscLibExFlushScu.c)
 *     RscLibExStartNewScu @ 0x1C0031304 (RscLibExStartNewScu.c)
 *     RscLibExIsSegmentCoalescableWithScu @ 0x1C003139C (RscLibExIsSegmentCoalescableWithScu.c)
 *     RscLibExCoalesceSegmentWithScu @ 0x1C0031504 (RscLibExCoalesceSegmentWithScu.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

NTSTATUS __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 *a2, unsigned int a3, unsigned int a4, int a5)
{
  __int64 v5; // rsi
  unsigned int v7; // r14d
  __int64 v8; // r12
  _LIST_ENTRY *Context; // rdi
  __int16 v11; // dx
  unsigned __int8 v12; // r13
  __int64 *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // ecx
  __int16 v18; // ax
  int v19; // r8d
  int v20; // r14d
  _DWORD *v21; // rdi
  _DWORD *v22; // rbx
  unsigned __int8 CurrentIrql; // r14
  struct _KMUTANT *v24; // rbx
  BOOLEAN v25; // r15
  __int64 v26; // r8
  int v27; // ecx
  NTSTATUS result; // eax
  int v29; // r8d
  __int64 v30; // rdx
  int i; // r14d
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 **v35; // rax
  int v36; // r14d
  _DWORD *v37; // rdi
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 *v40; // rcx
  __int64 **v41; // rcx
  int v42; // ecx
  char v43; // [rsp+30h] [rbp-D0h] BYREF
  char v44; // [rsp+31h] [rbp-CFh] BYREF
  __int16 v45; // [rsp+32h] [rbp-CEh]
  __int64 **v46; // [rsp+38h] [rbp-C8h]
  _WORD v47[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v48; // [rsp+44h] [rbp-BCh] BYREF
  _WORD v49[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v50; // [rsp+4Ch] [rbp-B4h] BYREF
  int v51; // [rsp+50h] [rbp-B0h] BYREF
  int v52; // [rsp+54h] [rbp-ACh] BYREF
  int v53; // [rsp+58h] [rbp-A8h] BYREF
  int v54; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  int v56; // [rsp+64h] [rbp-9Ch] BYREF
  int v57; // [rsp+68h] [rbp-98h] BYREF
  __int64 v58; // [rsp+70h] [rbp-90h]
  __int64 *v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h]
  _QWORD Parameter[6]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v62[49]; // [rsp+B8h] [rbp-48h] BYREF

  v55 = a3;
  v60 = a1;
  v7 = a3;
  v8 = a1;
  memset(Parameter, 0, sizeof(Parameter));
  Context = 0LL;
  v57 = 0;
  if ( *(_BYTE *)(v8 + 92) && !*(_BYTE *)(v8 + 93) && (a5 & 2) == 0 && !TcpipGlobalRscDisabledMask )
  {
    v5 = (__int64)&v59;
    v46 = &v59;
    v59 = 0LL;
    a4 = 0;
    memset(&v62[7], 0, 0x148uLL);
    v11 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v8 + 32) + 92LL) & 1));
    v45 = v11;
    if ( *(_DWORD *)(v8 + 216) )
      v12 = 0;
    else
      v12 = 14;
    memset(&v62[8], 0, 32);
    v62[7] = &TcpipGlobalTriageBlock;
    v62[14] = 0LL;
    v62[20] = 0LL;
    v62[26] = 0LL;
    v62[32] = 0LL;
    v62[38] = 0LL;
    v62[44] = 0LL;
    if ( a2 )
    {
      while ( 1 )
      {
        v13 = (__int64 *)*a2;
        if ( v12 )
        {
          v14 = a2[1];
          v15 = *(_QWORD *)(v14 + 8);
          if ( v15 == *(_QWORD *)(v14 + 32) && !*(_QWORD *)v15 && (*(_BYTE *)(v15 + 10) & 4) != 0 )
          {
            v16 = *(_QWORD *)(v15 + 24) + *(unsigned int *)(v14 + 40);
            v17 = *(_DWORD *)(v14 + 24);
          }
          else
          {
            v16 = 0LL;
            v17 = 0;
          }
          v11 = v45;
          if ( v17 < v12 )
            v18 = 0;
          else
            v18 = *(_WORD *)(v16 + 12);
        }
        else
        {
          v18 = *((_WORD *)a2 + 100);
          v17 = 0;
        }
        if ( v18 != v11 || v17 < v12 || (a2[22] & 0xFFF0) != 0 || (a2[38] & 0xFFFFFF) != 0 )
        {
          v35 = v46;
          v36 = 0;
          v37 = &v62[9];
          do
          {
            if ( !*v37 )
              break;
            *v37 = 0;
            v35 = (__int64 **)RscLibExFlushScu(&v62[6 * v36 + 12], v62[7], v49, &v54);
            ++a4;
            LOWORD(v62[8]) += v49[0];
            ++v36;
            ++v37;
            HIDWORD(v62[8]) += v54;
            v41 = v46;
            ++WORD1(v62[8]);
            v46 = v35;
            *v41 = (__int64 *)v35;
          }
          while ( v36 < 6 );
          LODWORD(Context) = 0;
          *v35 = a2;
          *a2 = 0LL;
        }
        else
        {
          v19 = (unsigned __int8)FlpSoftwareRscFlags;
          *a2 = 0LL;
          memset(v62, 0, 48);
          if ( (unsigned __int8)RscLibExIsNBLFitForCoalescing(
                                  (_DWORD)a2,
                                  v12,
                                  v19,
                                  (unsigned int)v62,
                                  (__int64)&v43,
                                  (__int64)&v51) )
          {
            v29 = v51;
            v30 = 0LL;
            v58 = 0LL;
            for ( i = 0; i < 6; ++i )
            {
              v32 = *((_DWORD *)&v62[9] + v30);
              if ( v32 == v29 )
              {
                Context = (_LIST_ENTRY *)&v62[6 * i + 12];
                if ( (unsigned __int8)RscLibExIsSegmentCoalescableWithScu(Context, v62, &v44) )
                {
                  RscLibExCoalesceSegmentWithScu(Context, v62, a2);
                  LODWORD(Context) = 0;
                  goto LABEL_26;
                }
                if ( v44 )
                  goto LABEL_46;
                v30 = v58;
                v29 = v51;
              }
              else if ( !v32 )
              {
                break;
              }
              v58 = ++v30;
            }
            if ( i == 6 )
            {
              i = 5;
              --v30;
            }
            *((_DWORD *)&v62[9] + v30) = v29;
            Context = (_LIST_ENTRY *)&v62[6 * i + 12];
LABEL_46:
            v33 = RscLibExFlushScu(Context, v62[7], &v48, &v53);
            if ( v33 )
            {
              LOWORD(v62[8]) += v48;
              HIDWORD(v62[8]) += v53;
              v38 = (__int64 *)v46;
              ++WORD1(v62[8]);
              v46 = (__int64 **)v33;
              ++a4;
              *v38 = v33;
            }
            RscLibExStartNewScu(Context, v62, a2);
            LODWORD(Context) = 0;
            goto LABEL_26;
          }
          if ( !v43 )
          {
            v20 = 0;
            v21 = &v62[9];
            do
            {
              if ( !*v21 )
                break;
              *v21 = 0;
              v39 = RscLibExFlushScu(&v62[6 * v20 + 12], v62[7], v47, &v52);
              ++a4;
              LOWORD(v62[8]) += v47[0];
              ++v20;
              ++v21;
              HIDWORD(v62[8]) += v52;
              v40 = (__int64 *)v46;
              ++WORD1(v62[8]);
              v46 = (__int64 **)v39;
              *v40 = v39;
            }
            while ( v20 < 6 );
            LODWORD(Context) = 0;
          }
          *v46 = a2;
        }
        ++a4;
        v46 = (__int64 **)a2;
LABEL_26:
        v11 = v45;
        a2 = v13;
        if ( !v13 )
        {
          v5 = (__int64)v46;
          v8 = v60;
          v7 = v55;
          break;
        }
      }
    }
    v22 = &v62[9];
    do
    {
      if ( !*v22 )
        break;
      *v22 = 0;
      v34 = RscLibExFlushScu(&v62[6 * (int)Context + 12], v62[7], &v50, &v56);
      ++a4;
      LOWORD(v62[8]) += v50;
      LODWORD(Context) = (_DWORD)Context + 1;
      ++v22;
      HIDWORD(v62[8]) += v56;
      ++WORD1(v62[8]);
      *(_QWORD *)v5 = v34;
      v5 = v34;
    }
    while ( (int)Context < 6 );
    a2 = v59;
    Context = 0LL;
  }
  Parameter[1] = a2;
  Parameter[3] = &v57;
  Parameter[5] = FlpReturnNetBufferListChain;
  Parameter[0] = v8;
  Parameter[2] = __PAIR64__(a4, v7);
  LODWORD(Parameter[4]) = a5;
  CurrentIrql = KeGetCurrentIrql();
  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = *(struct _KMUTANT **)(*(_QWORD *)(v8 + 32) + 664LL);
  if ( CurrentIrql < 2u )
  {
    v25 = 1;
    goto LABEL_35;
  }
  v25 = 0;
  if ( (v24[1].Header.SignalState & 1) == 0 )
  {
    v26 = 2LL * (unsigned int)v5;
    v27 = (int)(&v24[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5];
    if ( (v27 & 1) == 0 )
    {
LABEL_34:
      LODWORD((&v24[1].Header.WaitListHead.Blink)[v26]) = v27 | 1;
      Context = (&v24[1].Header.WaitListHead.Flink)[2 * v5];
      goto LABEL_35;
    }
  }
  while ( 1 )
  {
LABEL_35:
    result = KeExpandKernelStackAndCalloutEx(
               FlReceiveNetBufferListChainCalloutRoutine,
               Parameter,
               0x4800uLL,
               v25,
               Context);
    if ( result != -1073741801 )
    {
      if ( Context )
      {
LABEL_37:
        if ( CurrentIrql < 2u )
        {
          LODWORD((&v24[1].Header.WaitListHead.Blink)[2 * (unsigned int)v24[1].Header.Lock]) &= ~1u;
          return KeReleaseMutex(v24, 0);
        }
        else
        {
          result = 2 * v5;
          LODWORD((&v24[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5]) &= ~1u;
        }
      }
      return result;
    }
    if ( Context )
      goto LABEL_37;
    if ( CurrentIrql >= 2u )
      break;
    KeWaitForSingleObject(v24, Executive, 0, 0, 0LL);
    v42 = (int)(&v24[1].Header.WaitListHead.Blink)[2 * (unsigned int)v24[1].Header.Lock];
    if ( (v42 & 1) != 0 )
      return KeReleaseMutex(v24, 0);
    Context = (&v24[1].Header.WaitListHead.Flink)[2 * (unsigned int)v24[1].Header.Lock];
    LODWORD((&v24[1].Header.WaitListHead.Blink)[2 * (unsigned int)v24[1].Header.Lock]) = v42 | 1;
  }
  v26 = 2LL * (unsigned int)v5;
  v27 = (int)(&v24[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5];
  if ( (v27 & 1) == 0 )
    goto LABEL_34;
  return result;
}
