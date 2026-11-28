/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C006E540
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C006EB50 (RscLibExIsNBLFitForCoalescing.c)
 *     RscLibExFlushScu @ 0x1C006EDD0 (RscLibExFlushScu.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C006F020 (NetioExpandKernelStackAndCallout.c)
 *     RscLibExCoalesceSegmentWithScu @ 0x1C006F100 (RscLibExCoalesceSegmentWithScu.c)
 *     RSCLIBFlushContext @ 0x1C006F1B8 (RSCLIBFlushContext.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

__int64 __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 *a2, int a3, int a4, int a5)
{
  int v6; // r14d
  __int64 *v7; // rbx
  __int64 v8; // rsi
  __int64 **v9; // r15
  __int64 v10; // rdx
  __int64 *v11; // rdi
  __int64 v12; // rcx
  __int16 v13; // ax
  int v14; // edx
  char *v15; // r14
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r12
  int v19; // eax
  __int64 v20; // r10
  unsigned __int16 *v21; // rsi
  __int64 v22; // r15
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // r15
  __int64 v27; // r14
  int v28; // r14d
  __int64 *v29; // rsi
  int v30; // edi
  __int64 *v31; // rbx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __m128i v37; // xmm1
  int v38; // r8d
  unsigned int v39; // edx
  bool v40; // al
  unsigned __int32 v41; // ecx
  __int64 v42; // rax
  __int64 *v43; // rcx
  __int64 v44; // rax
  __int16 v45; // [rsp+38h] [rbp-D0h] BYREF
  int v46; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v47[2]; // [rsp+40h] [rbp-C8h] BYREF
  int v48; // [rsp+44h] [rbp-C4h] BYREF
  __int16 v49; // [rsp+48h] [rbp-C0h] BYREF
  int v50; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 *v51; // [rsp+50h] [rbp-B8h]
  __int64 v52; // [rsp+58h] [rbp-B0h]
  __int64 **v53; // [rsp+60h] [rbp-A8h] BYREF
  int v54; // [rsp+68h] [rbp-A0h] BYREF
  int v55; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v56; // [rsp+70h] [rbp-98h]
  int v57; // [rsp+74h] [rbp-94h] BYREF
  __int64 v58; // [rsp+78h] [rbp-90h] BYREF
  __int64 v59; // [rsp+80h] [rbp-88h]
  __int64 *v60; // [rsp+88h] [rbp-80h] BYREF
  __int64 v61; // [rsp+90h] [rbp-78h]
  __int64 v62; // [rsp+98h] [rbp-70h]
  __int64 v63; // [rsp+A0h] [rbp-68h]
  _QWORD Parameter[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v65; // [rsp+B8h] [rbp-50h]
  int v66; // [rsp+BCh] [rbp-4Ch]
  __int64 *v67; // [rsp+C0h] [rbp-48h]
  int v68; // [rsp+C8h] [rbp-40h]
  __int64 (__fastcall *v69)(PNET_BUFFER_LIST, ULONG); // [rsp+D0h] [rbp-38h]
  __m128i v70; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v71; // [rsp+E8h] [rbp-20h]
  unsigned __int16 v72; // [rsp+EAh] [rbp-1Eh]
  __int64 v73; // [rsp+F0h] [rbp-18h]
  __int64 v74; // [rsp+F8h] [rbp-10h]
  __int64 v75; // [rsp+100h] [rbp-8h]
  void *v76; // [rsp+108h] [rbp+0h] BYREF
  __int64 v77; // [rsp+110h] [rbp+8h]
  __int64 v78; // [rsp+118h] [rbp+10h] BYREF
  int v79; // [rsp+120h] [rbp+18h]
  _BYTE v80[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v81; // [rsp+138h] [rbp+30h]
  char v82; // [rsp+152h] [rbp+4Ah] BYREF
  __int64 v83; // [rsp+168h] [rbp+60h]
  __int64 v84; // [rsp+198h] [rbp+90h]

  v56 = a3;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  v63 = a1;
  LODWORD(v58) = 0;
  if ( *(_BYTE *)(a1 + 92) && !*(_BYTE *)(a1 + 93) && (a5 & 2) == 0 && !TcpipGlobalRscDisabledMask )
  {
    v9 = &v60;
    v51 = (__int64 *)&v60;
    a4 = 0;
    v53 = &v60;
    v60 = 0LL;
    v46 = 0;
    v76 = &TcpipGlobalTriageBlock;
    v77 = 0LL;
    v78 = 0LL;
    v79 = 0;
    v81 = 0LL;
    v83 = 0LL;
    v84 = 0LL;
    if ( a2 )
    {
      while ( 1 )
      {
        v10 = v7[1];
        v11 = (__int64 *)*v7;
        v12 = *(_QWORD *)(v10 + 8);
        if ( v12 != *(_QWORD *)(v10 + 32)
          || *(_QWORD *)v12
          || (*(_BYTE *)(v12 + 10) & 4) == 0
          || *(_DWORD *)(v10 + 24) < 0xEu
          || (v13 = *(_WORD *)(*(_QWORD *)(v12 + 24) + *(unsigned int *)(v10 + 40) + 12LL), v13 != 8) && v13 != -8826
          || (v7[22] & 0xFFF0) != 0
          || (v7[38] & 0xFFFFFF) != 0 )
        {
          RSCLIBFlushContext(&v76, &v53, &v46, 56710LL);
          a4 = v46;
          *v53 = v7;
          *v7 = 0LL;
LABEL_33:
          ++a4;
          v53 = (__int64 **)v7;
          v46 = a4;
          v51 = v7;
          goto LABEL_34;
        }
        *v7 = 0LL;
        if ( !(unsigned __int8)RscLibExIsNBLFitForCoalescing(
                                 (_DWORD)v7,
                                 v10,
                                 (unsigned int)&v70,
                                 (unsigned int)&v45,
                                 (__int64)&v50) )
        {
          if ( !(_BYTE)v45 )
          {
            v28 = 0;
            v29 = &v78;
            do
            {
              if ( !*(_DWORD *)v29 )
                break;
              *(_DWORD *)v29 = 0;
              v44 = RscLibExFlushScu(&v80[48 * v28], v76, v47, &v54);
              ++a4;
              LOWORD(v77) = v47[0] + v77;
              ++v28;
              v29 = (__int64 *)((char *)v29 + 4);
              HIDWORD(v77) += v54;
              ++WORD1(v77);
              *v9 = (__int64 *)v44;
              v9 = (__int64 **)v44;
            }
            while ( v28 < 3 );
          }
          *v9 = v7;
          goto LABEL_33;
        }
        v14 = v50;
        v15 = &v82;
        v16 = 0LL;
        LODWORD(v52) = 0;
        v17 = 0LL;
        v59 = 0LL;
        v18 = v73;
        while ( 1 )
        {
          v19 = *((_DWORD *)&v78 + v17);
          if ( v19 != v14 )
          {
            if ( !v19 )
              goto LABEL_41;
            goto LABEL_56;
          }
          v20 = *(_QWORD *)(v15 - 26);
          v21 = (unsigned __int16 *)(v15 - 42);
          v62 = v20;
          v22 = (unsigned __int8)*(v15 - 42)
              + *(unsigned int *)(*(_QWORD *)(v20 + 8) + 40LL)
              + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL);
          v23 = (unsigned __int8)*(v15 - 41);
          v24 = v22 + v23;
          v61 = v22 + v23;
          if ( (_BYTE)v23 == 20 )
            break;
          if ( !memcmp((const void *)(v22 + 8), (const void *)(v18 + 8), 0x24uLL) )
          {
            if ( v72 + (unsigned int)*(unsigned __int16 *)v15 <= 0xFFFF && *(_DWORD *)v22 == *(_DWORD *)v18 )
            {
              v24 = v61;
              v20 = v62;
              goto LABEL_23;
            }
            goto LABEL_46;
          }
          v17 = v59;
          v14 = v50;
          LODWORD(v16) = v52;
LABEL_56:
          v16 = (unsigned int)(v16 + 1);
          ++v17;
          v15 += 48;
          LODWORD(v52) = v16;
          v59 = v17;
          if ( (int)v16 >= 3 )
          {
LABEL_41:
            v33 = 2;
            if ( (_DWORD)v16 != 3 )
              v33 = v16;
            v34 = 48LL * v33;
            v35 = v17 - 1;
            v21 = (unsigned __int16 *)&v80[v34];
            if ( (_DWORD)v16 != 3 )
              v35 = v17;
            *((_DWORD *)&v78 + v35) = v14;
LABEL_46:
            v26 = v74;
LABEL_47:
            v27 = v75;
            goto LABEL_48;
          }
        }
        v25 = *(_QWORD *)(v22 + 12) - *(_QWORD *)(v18 + 12);
        if ( !v25 )
          v25 = *(unsigned int *)(v22 + 20) - (unsigned __int64)*(unsigned int *)(v18 + 20);
        if ( v25 )
          break;
        if ( v72 + (unsigned int)*(unsigned __int16 *)v15 > 0xFFEB
          || *(_BYTE *)(v22 + 1) != *(_BYTE *)(v18 + 1)
          || *(_WORD *)(v22 + 6) != *(_WORD *)(v18 + 6) )
        {
          goto LABEL_46;
        }
LABEL_23:
        if ( *(v15 - 2) == -1 || *(_OWORD *)&v70 != *(_OWORD *)(v15 - 42) )
          goto LABEL_46;
        v26 = v74;
        if ( ((*(_BYTE *)(v24 + 13) ^ *(_BYTE *)(v74 + 13)) & 0xC0) != 0
          || _byteswap_ulong(*(_DWORD *)(v74 + 4)) != *(_DWORD *)(v15 - 10) )
        {
          goto LABEL_47;
        }
        v27 = v75;
        if ( !v75 || (int)(_byteswap_ulong(*(_DWORD *)(v75 + 2)) - *(_DWORD *)(v20 + 68)) >= 0 )
        {
          RscLibExCoalesceSegmentWithScu(v21, &v70, v7, v16);
          goto LABEL_34;
        }
LABEL_48:
        v36 = RscLibExFlushScu(v21, v76, &v48, &v55);
        if ( v36 )
        {
          LOWORD(v77) = v48 + v77;
          HIDWORD(v77) += v55;
          v43 = v51;
          ++WORD1(v77);
          ++a4;
          v51 = (__int64 *)v36;
          v53 = (__int64 **)v36;
          *v43 = v36;
          v46 = a4;
        }
        if ( *((_QWORD *)v21 + 2) )
          __int2c();
        v37 = v70;
        v38 = v72;
        *v7 = 0LL;
        v39 = *(_DWORD *)(v26 + 4);
        *(__m128i *)v21 = v37;
        *((_QWORD *)v21 + 2) = v7;
        *((_QWORD *)v21 + 3) = v7;
        *((_BYTE *)v21 + 40) = 1;
        v21[21] = v38;
        *((_DWORD *)v21 + 9) = *(_DWORD *)(v26 + 8);
        v40 = (*(_BYTE *)(v26 + 13) & 8) != 0;
        *((_DWORD *)v21 + 8) = v38 - (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v37, 2)) + _byteswap_ulong(v39);
        *((_BYTE *)v21 + 41) = v40;
        v21[22] = *(_WORD *)(v26 + 14);
        v21[23] = v71;
        if ( v27 )
        {
          v41 = _byteswap_ulong(*(_DWORD *)(v27 + 2));
          *((_DWORD *)v7 + 17) = v41;
          *((_DWORD *)v7 + 18) = _byteswap_ulong(*(_DWORD *)(v27 + 6));
          *((_DWORD *)v7 + 16) = v41;
        }
LABEL_34:
        v9 = (__int64 **)v51;
        v7 = v11;
        if ( !v11 )
        {
          v8 = v63;
          v6 = v56;
          goto LABEL_36;
        }
      }
      v14 = v50;
      goto LABEL_56;
    }
LABEL_36:
    v30 = 0;
    v31 = &v78;
    do
    {
      if ( !*(_DWORD *)v31 )
        break;
      *(_DWORD *)v31 = 0;
      v42 = RscLibExFlushScu(&v80[48 * v30], v76, &v49, &v57);
      ++a4;
      LOWORD(v77) = v49 + v77;
      ++v30;
      v31 = (__int64 *)((char *)v31 + 4);
      HIDWORD(v77) += v57;
      ++WORD1(v77);
      *v9 = (__int64 *)v42;
      v9 = (__int64 **)v42;
    }
    while ( v30 < 3 );
    v7 = v60;
  }
  Parameter[1] = v7;
  v67 = &v58;
  v69 = FlpReturnNetBufferListChain;
  Parameter[0] = v8;
  v65 = v6;
  v66 = a4;
  v68 = a5;
  return NetioExpandKernelStackAndCallout(
           *(PRKMUTEX *)(*(_QWORD *)(v8 + 32) + 752LL),
           (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
           Parameter,
           HIDWORD(KeGetPcr()[1].LockArray),
           KeGetCurrentIrql());
}
