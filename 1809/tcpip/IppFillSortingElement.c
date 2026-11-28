/*
 * XREFs of IppFillSortingElement @ 0x1C008F4F4
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C007DB64 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppFindWolContext @ 0x1C00D7D14 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v7; // r15
  int v10; // eax
  char *v11; // rdx
  _DWORD *v12; // r12
  unsigned int v13; // r14d
  unsigned __int64 v14; // rbx
  __int64 v15; // rax
  _BYTE *v16; // r14
  __int64 v17; // r15
  KIRQL v18; // al
  __int64 v19; // rbx
  _QWORD *v20; // rcx
  char v21; // al
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v24; // ecx
  int *v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // dl
  char v31; // cl
  __int64 v32; // rbx
  KIRQL v33; // al
  unsigned int v34; // r12d
  __int64 v35; // r14
  __int64 v36; // r14
  char v37; // al
  char *v38; // rbx
  _DWORD *v39; // r12
  char v40; // dl
  unsigned int v41; // r8d
  unsigned __int8 v42; // cl
  unsigned __int8 v43; // dl
  unsigned __int8 v44; // r8
  char v45; // r9
  char *v46; // rsi
  char v47; // dl
  bool v48; // zf
  char *v49; // rbx
  char v50; // al
  KIRQL v51; // r12
  char *v52; // r9
  __int64 v53; // r11
  unsigned int v54; // edx
  char *v55; // r10
  char *v56; // r8
  char v57; // cl
  char v58; // al
  unsigned __int64 v59; // rbx
  unsigned __int64 v60; // rsi
  char *v61; // rax
  void *v62; // rcx
  char *v63; // rbx
  IN6_ADDR *v64; // r14
  int v65; // eax
  int v66; // ecx
  char *v67; // r9
  __int64 v68; // r11
  unsigned int v69; // edx
  char *v70; // r10
  IN6_ADDR *v71; // r8
  UCHAR v72; // cl
  char v73; // al
  unsigned __int64 v74; // rbx
  unsigned __int64 v75; // rbx
  __int64 v76; // rcx
  char v77; // dl
  __int128 v78; // xmm0
  __int128 *v79; // rax
  __int128 v80; // xmm0
  __int64 v81; // rax
  __int128 v82; // xmm0
  KIRQL v83; // al
  unsigned int v84; // r12d
  __int64 v85; // r14
  __int64 v86; // r14
  char v87; // cl
  int v88; // eax
  unsigned int v89; // r8d
  unsigned __int8 v90; // cl
  unsigned __int8 v91; // dl
  char v92; // r9
  char v93; // r8
  __int64 WolContext; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrqlb; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrqlc; // [rsp+40h] [rbp-C0h]
  char v99; // [rsp+41h] [rbp-BFh] BYREF
  char v100[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v101; // [rsp+44h] [rbp-BCh]
  char v102; // [rsp+48h] [rbp-B8h] BYREF
  char v103; // [rsp+49h] [rbp-B7h] BYREF
  KIRQL v104[6]; // [rsp+4Ah] [rbp-B6h] BYREF
  char *v105; // [rsp+50h] [rbp-B0h]
  char v106; // [rsp+58h] [rbp-A8h] BYREF
  char v107[3]; // [rsp+59h] [rbp-A7h] BYREF
  unsigned __int16 v108; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int16 v109[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v110; // [rsp+64h] [rbp-9Ch] BYREF
  int v111; // [rsp+68h] [rbp-98h]
  int v112; // [rsp+6Ch] [rbp-94h]
  void *Buf1; // [rsp+70h] [rbp-90h]
  __int64 v114; // [rsp+78h] [rbp-88h]
  int *v115; // [rsp+80h] [rbp-80h] BYREF
  int *v116; // [rsp+88h] [rbp-78h] BYREF
  __int64 v117; // [rsp+90h] [rbp-70h]
  int v118; // [rsp+98h] [rbp-68h]
  int v119; // [rsp+9Ch] [rbp-64h]
  __int64 v120; // [rsp+A0h] [rbp-60h]
  __int64 v121; // [rsp+A8h] [rbp-58h] BYREF
  __int64 LockArray_high; // [rsp+B0h] [rbp-50h]
  __int64 v123; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD *v124; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v125; // [rsp+C8h] [rbp-38h] BYREF
  char v126[8]; // [rsp+D0h] [rbp-30h] BYREF
  char v127[8]; // [rsp+D8h] [rbp-28h] BYREF
  char v128[8]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v129; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v133; // [rsp+148h] [rbp+48h] BYREF
  IN6_ADDR v134; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v135[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v136[128]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v137[80]; // [rsp+230h] [rbp+130h] BYREF

  v7 = (__int64)a6;
  v112 = a3;
  Buf1 = a4;
  v114 = (__int64)a6;
  memset(&v135[1], 0, 0x30uLL);
  memset(&v136[48], 0, 0x48uLL);
  v10 = *a6;
  v11 = *(char **)(**((_QWORD **)a6 + 1) + 40LL);
  v105 = v11;
  if ( v10 == 1634496585 )
  {
    v12 = (_DWORD *)**((_QWORD **)a6 + 2);
  }
  else if ( v10 == 1701736521 )
  {
    v12 = a6 + 34;
  }
  else
  {
    v12 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  v13 = *(unsigned __int16 *)(*((_QWORD *)v11 + 2) + 6LL);
  *(_DWORD *)(a1 + 4) = v112;
  *(_DWORD *)a1 = a2;
  v14 = (unsigned __int64)&Ipv4Global;
  *(_WORD *)(a1 + 8) = 0;
  v15 = *((_QWORD *)a6 + 1);
  v101 = v13;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v15 + 408);
  *(_BYTE *)(a1 + 8) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 20LL) != 131 ? 0 : 0x80;
  if ( *a6 != 1701736521 )
    goto LABEL_24;
  if ( a7 )
  {
    memset(v136, 0, 0x30uLL);
    memset(v137, 0, 0x48uLL);
    v16 = v137;
    if ( *(char **)(**((_QWORD **)a6 + 1) + 40LL) == &Ipv4Global )
      v16 = v136;
    v17 = **(_QWORD **)(a7 + 48) + 192LL;
    v18 = KfRaiseIrql(2u);
    LODWORD(v14) = *(_DWORD *)(v17 + 8);
    NewIrql = v18;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = ((LockArray_high & v14) + 1) << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v19 + v17));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v19 + v17));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v19 + v17));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v20 = *(_QWORD **)(a7 + 48);
    v117 = *(_QWORD *)(*v20 + 40LL);
    v21 = *(_BYTE *)(a7 + 28);
    if ( v21 >= 0 )
    {
      v111 = -1073741275;
    }
    else
    {
      v111 = 0;
      if ( (v21 & 1) == 0 && (v22 = *(_QWORD *)(a7 + 144)) != 0 )
        v23 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL);
      else
        v23 = v20[2];
      v120 = v23;
      PtGetKey(a7, &v121, &v108);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v117 + 184))(
        v121,
        v108,
        &v115,
        &v99,
        &v116,
        v100);
      if ( (char *)v117 == &Ipv4Global )
      {
        v24 = *v115;
        v16[8] = v99;
        v25 = v116;
        *((_DWORD *)v16 + 1) = v24;
        *((_QWORD *)v16 + 4) = v23;
        v26 = *v25;
        v16[16] = v100[0];
        v27 = *(_QWORD *)(a7 + 48);
        *((_DWORD *)v16 + 3) = v26;
        v28 = *(_QWORD *)(v27 + 16);
        LODWORD(v27) = *(_DWORD *)(a7 + 160);
        *((_QWORD *)v16 + 3) = v28;
        *((_DWORD *)v16 + 10) = v27;
      }
      else
      {
        v78 = *(_OWORD *)v115;
        v16[20] = v99;
        v79 = (__int128 *)v116;
        *(_OWORD *)(v16 + 4) = v78;
        *((_QWORD *)v16 + 6) = v23;
        v80 = *v79;
        v16[38] = v100[0];
        v81 = *(_QWORD *)(a7 + 48);
        *(_OWORD *)(v16 + 22) = v80;
        v82 = *(_OWORD *)(a7 + 160);
        *((_QWORD *)v16 + 5) = *(_QWORD *)(v81 + 16);
        *(_OWORD *)(v16 + 56) = v82;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v17 + 8)) + 1LL) << 6)
                                                    + v17));
    KeLowerIrql(NewIrql);
    v7 = v114;
    if ( v111 < 0 )
    {
      *(_BYTE *)(a1 + 8) |= 1u;
    }
    else
    {
      v29 = *(_QWORD *)(v114 + 8);
      v30 = v137[20];
      if ( *(char **)(*(_QWORD *)v29 + 40LL) == &Ipv4Global )
        v30 = v136[8];
      if ( !v30 && *(_DWORD *)(v29 + 412) == 1 )
      {
        v13 = v101;
        v11 = v105;
        if ( *(char *)(v29 + 403) >= 0 )
          *(_BYTE *)(a1 + 9) |= 1u;
        goto LABEL_21;
      }
    }
    v13 = v101;
    v11 = v105;
  }
LABEL_21:
  if ( *(_BYTE *)(v7 + 68)
    || *(_DWORD *)(*(_QWORD *)(v7 + 16) + 88LL) != 1
    || (*(_BYTE *)(*(_QWORD *)(v7 + 8) + 403LL) & 8) != 0 )
  {
    *(_BYTE *)(a1 + 8) |= 1u;
  }
LABEL_24:
  if ( v11 == &Ipv4Global && *(_DWORD *)Buf1 != *v12 )
  {
    v89 = 0;
    if ( v13 )
    {
      while ( 1 )
      {
        v90 = *((_BYTE *)v12 + v89);
        v91 = *(_BYTE *)(v89 + **(_QWORD **)(a5 + 16));
        if ( v90 != v91 )
          break;
        if ( ++v89 == v13 )
          goto LABEL_125;
      }
      v92 = 0;
      if ( ((v90 ^ v91) & 0x80u) == 0 )
      {
        do
          ++v92;
        while ( ((1 << (7 - v92)) & v90) == ((1 << (7 - v92)) & v91) );
      }
      v93 = v92 + 8 * v89;
    }
    else
    {
LABEL_125:
      v93 = 8 * v89;
    }
    *(_BYTE *)(a1 + 28) = v93;
  }
  if ( !memcmp(Buf1, v12, v13) || (v88 = memcmp((const void *)(a5 + 180), v12, v13), v31 = 2, !v88) )
    v31 = 0;
  *(_BYTE *)(a1 + 9) = v31 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 176);
  if ( a7 )
  {
    v32 = **(_QWORD **)(a7 + 48) + 192LL;
    if ( v105 == &Ipv4Global )
    {
      v33 = KfRaiseIrql(2u);
      v34 = HIDWORD(KeGetPcr()[1].LockArray);
      NewIrqla = v33;
      v35 = ((v34 & *(_DWORD *)(v32 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v35 + v32));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 + v32));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v131);
        _InterlockedIncrement((volatile signed __int32 *)(v35 + v32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v131);
      }
      v36 = *(_QWORD *)(**(_QWORD **)(a7 + 48) + 40LL);
      if ( *(char *)(a7 + 28) < 0 )
      {
        PtGetKey(a7, &v123, v109);
        (*(void (__fastcall **)(__int64, _QWORD, _OWORD **, char *, char *, char *))(v36 + 184))(
          v123,
          v109[0],
          &v124,
          &v102,
          v126,
          &v106);
        if ( (char *)v36 == &Ipv4Global )
          BYTE8(v135[1]) = v102;
        else
          *(_OWORD *)((char *)&v135[1] + 4) = *v124;
      }
      _InterlockedDecrement((volatile signed __int32 *)((((v34 & *(_DWORD *)(v32 + 8)) + 1LL) << 6) + v32));
      KeLowerIrql(NewIrqla);
      v37 = BYTE8(v135[1]);
    }
    else
    {
      v83 = KfRaiseIrql(2u);
      v84 = HIDWORD(KeGetPcr()[1].LockArray);
      NewIrqlc = v83;
      v85 = ((v84 & *(_DWORD *)(v32 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v85 + v32));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v85 + v32));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v132);
        _InterlockedIncrement((volatile signed __int32 *)(v85 + v32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
      }
      v86 = *(_QWORD *)(**(_QWORD **)(a7 + 48) + 40LL);
      if ( *(char *)(a7 + 28) < 0 )
      {
        PtGetKey(a7, &v125, &v110);
        (*(void (__fastcall **)(__int64, _QWORD, char *, char *, char *, char *))(v86 + 184))(
          v125,
          v110,
          v128,
          &v103,
          v127,
          v107);
        v87 = v136[68];
        if ( (char *)v86 != &Ipv4Global )
          v87 = v103;
        v136[68] = v87;
      }
      _InterlockedDecrement((volatile signed __int32 *)((((v84 & *(_DWORD *)(v32 + 8)) + 1LL) << 6) + v32));
      KeLowerIrql(NewIrqlc);
      v37 = v136[68];
    }
    v13 = v101;
    *(_BYTE *)(a1 + 36) = v37;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v38 = v105;
  v39 = Buf1;
  *(_DWORD *)(a1 + 40) = v112;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  *(_BYTE *)(a1 + 20) = (*((__int64 (__fastcall **)(_DWORD *))v38 + 20))(v39);
  v40 = *(_BYTE *)(a1 + 8) & 0xDF | (*(_QWORD *)(v7 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *(_BYTE *)(a1 + 8) = v40;
  v41 = 0;
  *(_BYTE *)(a1 + 8) = v40 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  if ( v13 )
  {
    while ( 1 )
    {
      v42 = *((_BYTE *)v39 + v41);
      v43 = *(_BYTE *)(**(_QWORD **)(a5 + 16) + v41);
      if ( v42 != v43 )
        break;
      if ( ++v41 == v13 )
        goto LABEL_40;
    }
    v45 = 0;
    if ( ((v43 ^ v42) & 0x80u) == 0 )
    {
      do
        ++v45;
      while ( (v42 & (1 << (7 - v45))) == (v43 & (1 << (7 - v45))) );
    }
    v44 = v45 + 8 * v41;
  }
  else
  {
LABEL_40:
    v44 = 8 * v41;
  }
  *(_BYTE *)(a1 + 21) = v44;
  if ( v44 == 8 * v13 )
    *(_BYTE *)(a1 + 8) |= 0x10u;
  v46 = (char *)v39;
  v47 = *(_BYTE *)(a1 + 21);
  if ( (unsigned int)v44 > *(_DWORD *)(a5 + 160) )
    v47 = *(_DWORD *)(a5 + 160);
  *(_BYTE *)(a1 + 21) = v47;
  v48 = v38[19713] == 0;
  v49 = 0LL;
  v50 = v47;
  if ( !v48 )
    v50 = 0;
  *(_BYTE *)(a1 + 21) = v50;
  if ( v13 != 16 )
  {
    v46 = (char *)v135;
    v118 = *v39;
    v135[0] = in6addr_v4mappedprefix;
    HIDWORD(v135[0]) = v118;
  }
  v51 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C0202EE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202EE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v129);
    _InterlockedIncrement(&dword_1C0202EE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v129);
  }
  if ( !dword_1C0202EF0 )
    goto LABEL_128;
  v52 = (char *)qword_1C0202EF8;
  v53 = (unsigned int)dword_1C0202EF0;
  do
  {
    v54 = *((_DWORD *)v52 + 4);
    v55 = v52;
    v56 = v46;
    while ( v54 > 8 )
    {
      v57 = *v56++;
      v58 = *v55++;
      if ( v57 != v58 )
        goto LABEL_61;
      v54 -= 8;
    }
    if ( (!v54 || (unsigned __int8)*v56 >> (8 - v54) == (unsigned __int8)*v55 >> (8 - v54))
      && (!v49 || *((_DWORD *)v49 + 4) < *((_DWORD *)v52 + 4)) )
    {
      v49 = v52;
    }
LABEL_61:
    v52 += 28;
    --v53;
  }
  while ( v53 );
  v7 = v114;
  if ( !v49 )
LABEL_128:
    v49 = (char *)&NullPrefixPolicy;
  v59 = *(_QWORD *)(v49 + 20);
  _InterlockedDecrement(&dword_1C0202EE8);
  v60 = HIDWORD(v59);
  KeLowerIrql(v51);
  v61 = v105;
  v62 = Buf1;
  *(_DWORD *)(a1 + 16) = v59;
  *(_BYTE *)(a1 + 20) = (*((__int64 (__fastcall **)(void *))v61 + 20))(v62);
  v63 = 0LL;
  v64 = **(IN6_ADDR ***)(a5 + 16);
  if ( v101 != 16 )
  {
    v65 = *(_DWORD *)v64->u.Byte;
    v66 = *(_DWORD *)v64->u.Byte >> 8;
    v64 = &v134;
    v119 = v65;
    v134 = in6addr_v4mappedprefix;
    v134.u.Byte[13] = v66;
    v134.u.Byte[12] = v65;
    v134.u.Byte[15] = HIBYTE(v65);
    v134.u.Byte[14] = BYTE2(v65);
  }
  NewIrqlb = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C0202EE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202EE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v133);
    _InterlockedIncrement(&dword_1C0202EE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v133);
  }
  if ( !dword_1C0202EF0 )
    goto LABEL_129;
  v67 = (char *)qword_1C0202EF8;
  v68 = (unsigned int)dword_1C0202EF0;
  do
  {
    v69 = *((_DWORD *)v67 + 4);
    v70 = v67;
    v71 = v64;
    while ( v69 > 8 )
    {
      v72 = v71->u.Byte[0];
      v71 = (IN6_ADDR *)((char *)v71 + 1);
      v73 = *v70++;
      if ( v72 != v73 )
        goto LABEL_78;
      v69 -= 8;
    }
    if ( (!v69 || v71->u.Byte[0] >> (8 - v69) == (unsigned __int8)*v70 >> (8 - v69))
      && (!v63 || *((_DWORD *)v63 + 4) < *((_DWORD *)v67 + 4)) )
    {
      v63 = v67;
    }
LABEL_78:
    v67 += 28;
    --v68;
  }
  while ( v68 );
  v7 = v114;
  if ( !v63 )
LABEL_129:
    v63 = (char *)&NullPrefixPolicy;
  v74 = *(_QWORD *)(v63 + 20);
  _InterlockedDecrement(&dword_1C0202EE8);
  KeLowerIrql(NewIrqlb);
  if ( (_DWORD)v60 != -1 )
  {
    v75 = HIDWORD(v74);
    if ( (_DWORD)v60 != (_DWORD)v75 && (_DWORD)v75 != -1 )
      *(_BYTE *)(a1 + 8) |= 8u;
  }
  v76 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  LOBYTE(v76) = *(_BYTE *)(a1 + 20) - v76;
  v77 = *(_BYTE *)(a1 + 8) & 0xFD | ((_BYTE)v76 != 0 ? 2 : 0);
  *(_BYTE *)(a1 + 8) = v77;
  if ( *(_DWORD *)(a5 + 104) != 4 )
    *(_BYTE *)(a1 + 8) = v77 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v76) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 384LL), v104);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        *(_BYTE *)(a1 + 9) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 392LL));
      KeLowerIrql(v104[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
