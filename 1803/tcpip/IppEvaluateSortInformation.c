/*
 * XREFs of IppEvaluateSortInformation @ 0x1C0041D9C
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C00419C0 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0009F1C (IppDereferenceLocalMulticastAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
 *     IppFindWolContext @ 0x1C015B3E4 (IppFindWolContext.c)
 */

char __fastcall IppEvaluateSortInformation(
        int *a1,
        __int64 *a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  int *v7; // r14
  _WORD *v8; // r13
  void *v9; // r12
  char *v10; // rbx
  KIRQL v11; // r15
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 InterfaceByIndex; // rax
  __int64 v22; // r15
  __int64 v23; // rax
  IN6_ADDR *v24; // r14
  unsigned int v25; // ebx
  __int64 v26; // r13
  int v27; // r8d
  int v28; // eax
  char *v29; // r11
  int Path; // ebx
  _WORD *v31; // r13
  __int64 v32; // r12
  char v33; // al
  __int64 v34; // rdx
  unsigned int v35; // edi
  __m128i *v36; // rcx
  __m128i v37; // xmm0
  char v38; // al
  __m128i *v39; // rdx
  __int16 v40; // r8
  char v41; // cl
  int v42; // eax
  __int64 v43; // rdx
  bool v44; // zf
  unsigned int v45; // ebx
  __int64 v46; // r14
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // xmm1_8
  __int64 v50; // rcx
  unsigned int v51; // r8d
  unsigned __int8 v52; // cl
  unsigned __int8 v53; // dl
  unsigned __int8 v54; // al
  unsigned int v55; // ecx
  char *v56; // rbx
  KIRQL v57; // r14
  char *v58; // r9
  __int64 v59; // r11
  unsigned int v60; // edx
  char *v61; // r8
  char *v62; // r10
  char v63; // cl
  char v64; // al
  unsigned __int64 v65; // rbx
  unsigned __int64 v66; // rbx
  char v67; // dl
  __int64 v68; // rbx
  KIRQL v69; // r15
  unsigned int LockArray_high; // r14d
  __int64 v71; // rdi
  __int64 v72; // rdi
  __int64 v73; // rdx
  __int64 *v74; // r8
  __int64 v75; // rcx
  __int64 v76; // rbx
  KIRQL v77; // r12
  unsigned int v78; // r15d
  __int64 v79; // r14
  __int64 v80; // r14
  _BYTE *v81; // r15
  __int64 v82; // r12
  KIRQL v83; // al
  unsigned int v84; // ecx
  unsigned int v85; // ebx
  __int64 v86; // rbx
  _QWORD *v87; // rcx
  __int64 v88; // r13
  char v89; // al
  __int64 v90; // rbx
  __int64 v91; // rbx
  int v92; // ecx
  int *v93; // rax
  int v94; // ecx
  __int64 v95; // rax
  __int64 v96; // rcx
  KIRQL v97; // cl
  int v98; // ecx
  _QWORD *v99; // rdx
  __int64 v100; // r8
  __int64 v101; // r8
  int ThreadObjectCompartmentId; // ebx
  KIRQL v103; // di
  _QWORD **v104; // rcx
  _QWORD *i; // rax
  __int8 v106; // al
  __int8 v107; // r8
  int v108; // ecx
  char v109; // r9
  __int128 v110; // xmm0
  __int128 *v111; // rax
  __int128 v112; // xmm0
  __int64 v113; // rax
  __int128 v114; // xmm0
  _QWORD *v115; // r14
  __int64 v116; // rbx
  __int64 WolContext; // rax
  __int64 v119; // [rsp+28h] [rbp-D8h]
  __int64 v120; // [rsp+30h] [rbp-D0h]
  __int64 v121; // [rsp+38h] [rbp-C8h]
  char v122; // [rsp+50h] [rbp-B0h] BYREF
  char v123; // [rsp+51h] [rbp-AFh] BYREF
  KIRQL NewIrql; // [rsp+52h] [rbp-AEh]
  KIRQL v125[5]; // [rsp+53h] [rbp-ADh] BYREF
  _QWORD *v126; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v127; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v128; // [rsp+68h] [rbp-98h]
  _WORD *v129; // [rsp+70h] [rbp-90h]
  int *v130; // [rsp+78h] [rbp-88h]
  __int64 v131; // [rsp+80h] [rbp-80h]
  char *v132; // [rsp+88h] [rbp-78h]
  __int64 v133; // [rsp+90h] [rbp-70h]
  _DWORD *v134; // [rsp+98h] [rbp-68h]
  int *v135; // [rsp+A0h] [rbp-60h] BYREF
  int *v136; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v137; // [rsp+B0h] [rbp-50h]
  __int64 v138; // [rsp+B8h] [rbp-48h]
  __int64 v139; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v140; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+148h] [rbp+48h] BYREF
  _BYTE Buf2[24]; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v148; // [rsp+178h] [rbp+78h]
  __m128i v149; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v150[48]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v151[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v7 = a1;
  v134 = a5;
  v8 = a3;
  v9 = 0LL;
  v131 = a6;
  v10 = 0LL;
  v130 = a1;
  v132 = (char *)(a3 + 4);
  v133 = a4;
  *(_QWORD *)&Buf2[16] = 0LL;
  v148 = 0;
  v129 = a3;
  v128 = a2;
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_WORD *)a7 = 0;
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E6008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E6008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01E6008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01E6010 )
    goto LABEL_179;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C01E6010;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v132;
    while ( v14 > 8 )
    {
      v17 = *v16++;
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_11;
      v14 -= 8;
    }
    if ( (!v14 || (unsigned __int8)*v16 >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_11:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  v7 = v130;
  v8 = v129;
  if ( !v10 )
LABEL_179:
    v10 = (char *)&NullPrefixPolicy;
  v137 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C01E6008);
  v130 = (int *)HIDWORD(v137);
  KeLowerIrql(v11);
  LOBYTE(InterfaceByIndex) = v137;
  *(_DWORD *)(a7 + 8) = v137;
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v22 = (__int64)v7;
    v23 = 4LL;
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
      goto LABEL_178;
    v22 = *v128;
    if ( !*v128 )
    {
      ThreadObjectCompartmentId = *v7;
      if ( !*v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v19, v20);
      v103 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E07A8);
      if ( !KeTestSpinLock(&qword_1C01E07A0) )
      {
        _InterlockedDecrement(&dword_1C01E07A8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v142);
        _InterlockedIncrement(&dword_1C01E07A8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
      }
      v104 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
      for ( i = *v104; i != v104; i = (_QWORD *)*i )
      {
        v22 = (__int64)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v22 + 32));
          goto LABEL_144;
        }
      }
      v22 = 0LL;
LABEL_144:
      _InterlockedDecrement(&dword_1C01E07A8);
      KeLowerIrql(v103);
      LOBYTE(InterfaceByIndex) = (_BYTE)v128;
      *v128 = v22;
      if ( !v22 )
        goto LABEL_178;
    }
    v23 = 10LL;
  }
  v24 = (IN6_ADDR *)&v8[v23];
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(v22 + 40) + 168LL))(&v8[v23]);
  v25 = *((_DWORD *)v8 + 6);
  if ( (v25 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(v22, v25 & 0xFFFFFFF);
    v9 = (void *)InterfaceByIndex;
    if ( !InterfaceByIndex )
    {
LABEL_178:
      *(_BYTE *)a7 |= 1u;
      return InterfaceByIndex;
    }
    v25 = 0;
  }
  v26 = *(_QWORD *)(v22 + 40);
  LODWORD(InterfaceByIndex) = (*(__int64 (__fastcall **)(IN6_ADDR *))(v26 + 168))(v24);
  if ( v25 >> 28 )
  {
    if ( v25 >> 28 != (_DWORD)InterfaceByIndex )
      goto LABEL_243;
    v27 = 0xFFFFFFF;
  }
  else
  {
    v27 = 0xFFFFFFF;
    v25 = v25 & 0xFFFFFFF | ((_DWORD)InterfaceByIndex << 28);
  }
  LOBYTE(InterfaceByIndex) = 0;
  if ( (v25 & 0xF0000000) != 0xE0000000 )
  {
    LOBYTE(InterfaceByIndex) = 23;
    if ( *(_WORD *)(v26 + 28) == 23 )
    {
      LOBYTE(InterfaceByIndex) = IN6_IS_ADDR_LOOPBACK(v24);
    }
    else
    {
      if ( v24->u.Byte[0] == 127 )
        goto LABEL_186;
      LOBYTE(InterfaceByIndex) = 0;
    }
    if ( !(_BYTE)InterfaceByIndex )
      goto LABEL_22;
LABEL_186:
    if ( (v25 & v27) == 0 )
    {
      v28 = v25 ^ *(_DWORD *)(v22 + 28);
      goto LABEL_21;
    }
LABEL_243:
    *(_BYTE *)a7 |= 1u;
    if ( v9 )
      LOBYTE(InterfaceByIndex) = IppDereferenceInterface(v9);
    return InterfaceByIndex;
  }
  if ( (v25 & 0xFFFFFFF) != 0 )
    goto LABEL_243;
  v28 = *(_DWORD *)v22 ^ v25;
LABEL_21:
  v25 ^= v27 & v28;
LABEL_22:
  LODWORD(InterfaceByIndex) = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v22 + 40) + 176LL))(v24);
  v29 = 0LL;
  LODWORD(v128) = -1073741275;
  if ( !(_DWORD)InterfaceByIndex )
    goto LABEL_189;
  if ( v9 )
  {
    LODWORD(InterfaceByIndex) = IppGetInterfaceScopeZoneInline(v9, v25 >> 28);
    if ( (v25 & 0xFFFFFFF) == 0 )
    {
      v25 ^= (v25 ^ InterfaceByIndex) & 0xFFFFFFF;
      goto LABEL_24;
    }
    if ( (v25 & 0xFFFFFFF) != (_DWORD)InterfaceByIndex )
    {
LABEL_189:
      Path = -1073741305;
      goto LABEL_27;
    }
  }
LABEL_24:
  Path = IppFindOrCreatePath(v22, v24, v25, (__int64)v9, (__int64)v29, v119, v120, v121, v29, (__int64 *)&v126);
  LOBYTE(InterfaceByIndex) = 60;
  if ( Path == -1073741275 )
    Path = -1073741252;
  v29 = 0LL;
LABEL_27:
  if ( v9 )
  {
    LOBYTE(InterfaceByIndex) = IppDereferenceInterface(v9);
    v29 = 0LL;
  }
  if ( Path < 0 )
    goto LABEL_178;
  v31 = v129;
  v32 = *v126;
  if ( *(_WORD *)v132 != (_WORD)v29
    || v129[5] != (_WORD)v29
    || v129[6] != (_WORD)v29
    || v129[7] != (_WORD)v29
    || v129[8] != (_WORD)v29
    || (v33 = 1, v129[9] != 0xFFFF) )
  {
    v33 = (char)v29;
  }
  v34 = *(_QWORD *)(v32 + 16);
  v35 = *(_DWORD *)(v34 + 8);
  v36 = *(__m128i **)v34;
  v148 = v35;
  if ( !v33 )
  {
    v37 = *v36;
    v38 = _mm_cvtsi128_si32(*v36);
    *(__m128i *)&Buf2[8] = *v36;
    if ( v38 == -1 )
    {
      v43 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
    }
    else
    {
      v39 = (__m128i *)&Buf2[8];
      if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
      {
        v149 = v37;
        v39 = &v149;
      }
      if ( v39->m128i_i8[0] == -2 && (v39->m128i_i8[1] & 0xC0) == 0x80
        || (v40 = HIBYTE(v39->m128i_i16[0]), v41 = v40, !v39->m128i_i16[0])
        && (v41 = v40, v39->m128i_i16[1] == (_WORD)v29)
        && v39->m128i_i16[2] == (_WORD)v29
        && v39->m128i_i16[3] == (_WORD)v29
        && v39->m128i_i16[4] == (_WORD)v29
        && v39->m128i_i16[5] == (_WORD)v29
        && v39->m128i_i16[6] == (_WORD)v29
        && v39->m128i_i16[7] == 256 )
      {
        v42 = 2;
      }
      else if ( v39->m128i_i8[0] != -2 || (v42 = 5, (v41 & 0xC0) != 0xC0) )
      {
        v42 = 14;
      }
      LODWORD(v43) = v42;
    }
    if ( *(_DWORD *)&Buf2[8] == (unsigned __int16)v29
      && !*(_WORD *)&Buf2[12]
      && *(_DWORD *)&Buf2[14] == __PAIR32__((unsigned __int16)v29, 0)
      && !*(_WORD *)&Buf2[18]
      && *(_DWORD *)&Buf2[20] == 0x1000000
      || (_DWORD)v43 == 14 )
    {
      v35 = (unsigned int)v29;
      v148 = (unsigned int)v29;
    }
    v44 = v35 >> 28 == (_DWORD)v43;
    goto LABEL_45;
  }
  v106 = v36->m128i_i8[1];
  v107 = v36->m128i_i8[0];
  *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
  Buf2[21] = v106;
  *(_WORD *)&Buf2[22] = v36->m128i_i16[1];
  Buf2[20] = v107;
  if ( *(_DWORD *)&Buf2[20] == -1 )
  {
    v108 = 2;
    goto LABEL_158;
  }
  if ( (Buf2[20] & 0xF0) != 0xE0 )
  {
    if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
    {
      v108 = 14;
      if ( v107 != 127 )
        goto LABEL_156;
    }
    goto LABEL_197;
  }
  if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) == 0xE0 )
  {
LABEL_197:
    v108 = 2;
    goto LABEL_198;
  }
  if ( *(_WORD *)&Buf2[20] == 0xFFEF )
  {
    v108 = 4;
  }
  else
  {
    v108 = 14;
    if ( v107 == -17 )
      v108 = 5;
  }
LABEL_198:
  if ( v107 == 127 )
    goto LABEL_157;
LABEL_156:
  if ( v108 == 14 )
  {
LABEL_157:
    v35 = (unsigned int)v29;
    v148 = (unsigned int)v29;
  }
LABEL_158:
  v44 = v35 >> 28 == v108;
LABEL_45:
  if ( v44 )
  {
    v35 &= 0xFFFFFFFu;
    v148 = v35;
  }
  v45 = (unsigned int)v29;
  v46 = (unsigned int)*v134;
  if ( (_DWORD)v46 )
  {
    while ( 1 )
    {
      v47 = memcmp((const void *)(v133 + 28LL * v45), Buf2, 0x1CuLL);
      v29 = 0LL;
      if ( !v47 )
        break;
      if ( ++v45 >= (unsigned int)v46 )
        goto LABEL_50;
    }
  }
  else
  {
LABEL_50:
    v48 = v133;
    v49 = *(_QWORD *)&Buf2[16];
    v50 = 28 * v46;
    *(_OWORD *)(v50 + v133) = *(_OWORD *)Buf2;
    *(_QWORD *)(v50 + v48 + 16) = v49;
    *(_DWORD *)(v50 + v48 + 24) = v35;
    v45 = (*v134)++;
  }
  *(_DWORD *)v131 = v45;
  if ( *(_BYTE *)(*(_QWORD *)(v22 + 40) + 17625LL) == (_BYTE)v29 )
  {
    v51 = (unsigned int)v29;
    while ( 1 )
    {
      v52 = *((_BYTE *)v31 + v51 + 8);
      v53 = Buf2[v51 + 8];
      if ( v52 != v53 )
        break;
      if ( ++v51 == 16 )
      {
        v54 = 0x80;
        goto LABEL_56;
      }
    }
    v109 = (char)v29;
    if ( ((v53 ^ v52) & 0x80u) == 0 )
    {
      do
        ++v109;
      while ( ((1 << (7 - v109)) & v52) == ((1 << (7 - v109)) & v53) );
    }
    v54 = v109 + 8 * v51;
    v29 = 0LL;
LABEL_56:
    *(_BYTE *)(a7 + 13) = v54;
    if ( v31[4] == (_WORD)v29
      && v31[5] == (_WORD)v29
      && v31[6] == (_WORD)v29
      && v31[7] == (_WORD)v29
      && v31[8] == (_WORD)v29
      && v31[9] == 0xFFFF )
    {
      v54 -= 96;
      *(_BYTE *)(a7 + 13) = v54;
    }
    v55 = *(_DWORD *)(v32 + 156);
    if ( v54 > v55 )
      *(_BYTE *)(a7 + 13) = v55;
  }
  else
  {
    *(_BYTE *)(a7 + 13) = (_BYTE)v29;
  }
  v56 = v29;
  v57 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E6008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E6008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v143);
    _InterlockedIncrement(&dword_1C01E6008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
  }
  if ( !dword_1C01E6010 )
    goto LABEL_222;
  v58 = (char *)Src;
  v59 = (unsigned int)dword_1C01E6010;
  do
  {
    v60 = *((_DWORD *)v58 + 4);
    v61 = &Buf2[8];
    v62 = v58;
    while ( v60 > 8 )
    {
      v63 = *v61++;
      v64 = *v62++;
      if ( v63 != v64 )
        goto LABEL_72;
      v60 -= 8;
    }
    if ( (!v60 || (unsigned __int8)*v61 >> (8 - v60) == (unsigned __int8)*v62 >> (8 - v60))
      && (!v56 || *((_DWORD *)v56 + 4) < *((_DWORD *)v58 + 4)) )
    {
      v56 = v58;
    }
LABEL_72:
    v58 += 28;
    --v59;
  }
  while ( v59 );
  if ( !v56 )
LABEL_222:
    v56 = (char *)&NullPrefixPolicy;
  v65 = *(_QWORD *)(v56 + 20);
  _InterlockedDecrement(&dword_1C01E6008);
  KeLowerIrql(v57);
  if ( (_DWORD)v130 != -1 )
  {
    v66 = HIDWORD(v65);
    if ( (_DWORD)v130 != (_DWORD)v66 && (_DWORD)v66 != -1 )
      *(_BYTE *)a7 |= 8u;
  }
  v67 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v32 + 16) + 8LL) >> 28 ? 2 : 0);
  *(_BYTE *)a7 = v67;
  if ( *(_DWORD *)(v32 + 104) != 4 )
    *(_BYTE *)a7 = v67 | 4;
  v68 = **(_QWORD **)(*v126 + 8LL) + 768LL;
  v69 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v71 = ((LockArray_high & *(_DWORD *)(v68 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v71 + v68));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v68) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v71 + v68));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v68, &v144);
    _InterlockedIncrement((volatile signed __int32 *)(v71 + v68));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
  }
  v72 = v126[28];
  if ( v72 )
  {
    if ( *(_DWORD *)v72 == 1634496585 )
    {
      v100 = *(_QWORD *)(v72 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v100
                                        + (unsigned int)(*(_DWORD *)(v100 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v100 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v100 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v72 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v72 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v68 + 8)) + 1LL) << 6) + v68));
  KeLowerIrql(v69);
  if ( v72 )
  {
    *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v72 + 8) + 408LL);
    v75 = *(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL);
    LOBYTE(v73) = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v75 + 20) != 131 ? 0 : 0x80);
    *(_BYTE *)a7 = v73;
    if ( *(_DWORD *)v72 == 1701736521 )
    {
      if ( *(_BYTE *)(v72 + 68)
        || *(_DWORD *)(*(_QWORD *)(v72 + 16) + 88LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v72 + 8) + 403LL) & 8) != 0 )
      {
        *(_BYTE *)a7 = v73 | 1;
      }
      v76 = **(_QWORD **)(*v126 + 8LL) + 768LL;
      v77 = KfRaiseIrql(2u);
      v78 = HIDWORD(KeGetPcr()[1].LockArray);
      v79 = ((v78 & *(_DWORD *)(v76 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v79 + v76));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v76) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v79 + v76));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v145);
        _InterlockedIncrement((volatile signed __int32 *)(v79 + v76));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
      }
      v80 = v126[27];
      if ( v80 )
        _InterlockedIncrement((volatile signed __int32 *)(v80 + 32));
      _InterlockedDecrement((volatile signed __int32 *)((((v78 & *(_DWORD *)(v76 + 8)) + 1LL) << 6) + v76));
      KeLowerIrql(v77);
      if ( v80 )
      {
        memset(v150, 0, sizeof(v150));
        memset(v151, 0, 0x48uLL);
        v81 = v151;
        if ( *(int **)(**(_QWORD **)(v72 + 8) + 40LL) == &Ipv4Global )
          v81 = v150;
        v82 = **(_QWORD **)(v80 + 48) + 192LL;
        v83 = KfRaiseIrql(2u);
        v84 = HIDWORD(KeGetPcr()[1].LockArray);
        v85 = *(_DWORD *)(v82 + 8);
        NewIrql = v83;
        v131 = v84;
        v86 = ((v84 & v85) + 1LL) << 6;
        _InterlockedIncrement((volatile signed __int32 *)(v86 + v82));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v82) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v86 + v82));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v82, &v146);
          _InterlockedIncrement((volatile signed __int32 *)(v86 + v82));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
        }
        v87 = *(_QWORD **)(v80 + 48);
        v88 = *(_QWORD *)(*v87 + 40LL);
        v89 = *(_BYTE *)(v80 + 28);
        if ( v89 < 0 )
        {
          LODWORD(v128) = 0;
          if ( (v89 & 1) != 0 || (v90 = *(_QWORD *)(v80 + 144)) == 0 )
            v91 = v87[2];
          else
            v91 = *(_QWORD *)(*(_QWORD *)(v90 + 16) + 16LL);
          v138 = v91;
          PtGetKey(v80, &v139, &v127);
          (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v88 + 192))(
            v139,
            v127,
            &v135,
            &v122,
            &v136,
            &v123);
          if ( (int *)v88 == &Ipv4Global )
          {
            v92 = *v135;
            v81[8] = v122;
            v93 = v136;
            *((_DWORD *)v81 + 1) = v92;
            *((_QWORD *)v81 + 4) = v91;
            v94 = *v93;
            v81[16] = v123;
            v95 = *(_QWORD *)(v80 + 48);
            *((_DWORD *)v81 + 3) = v94;
            v96 = *(_QWORD *)(v95 + 16);
            LODWORD(v95) = *(_DWORD *)(v80 + 160);
            *((_QWORD *)v81 + 3) = v96;
            *((_DWORD *)v81 + 10) = v95;
          }
          else
          {
            v110 = *(_OWORD *)v135;
            v81[20] = v122;
            v111 = (__int128 *)v136;
            *(_OWORD *)(v81 + 4) = v110;
            *((_QWORD *)v81 + 6) = v91;
            v112 = *v111;
            v81[38] = v123;
            v113 = *(_QWORD *)(v80 + 48);
            *(_OWORD *)(v81 + 22) = v112;
            v114 = *(_OWORD *)(v80 + 160);
            *((_QWORD *)v81 + 5) = *(_QWORD *)(v113 + 16);
            *(_OWORD *)(v81 + 56) = v114;
          }
        }
        v97 = NewIrql;
        _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v131 & *(_DWORD *)(v82 + 8)) + 1LL) << 6)
                                                        + v82));
        KeLowerIrql(v97);
        if ( (int)v128 < 0 )
        {
          *(_BYTE *)a7 |= 1u;
        }
        else
        {
          v74 = *(__int64 **)(v72 + 8);
          v73 = v151[20];
          v75 = *v74;
          if ( *(int **)(*v74 + 40) == &Ipv4Global )
            v73 = v150[8];
          if ( !(_BYTE)v73 && *((_DWORD *)v74 + 103) == 1 && *((char *)v74 + 403) >= 0 )
            *(_BYTE *)(a7 + 1) |= 1u;
        }
        v140 = v80;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 32), 0xFFFFFFFF) == 1 )
          IppFreeRoute(&v140);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v75, v73, v74) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
      {
        v115 = v126;
        RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*v126 + 8LL) + 384LL), v125);
        v116 = *v115;
        WolContext = IppFindWolContext(*v115);
        if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        {
          *(_BYTE *)(a7 + 1) |= 4u;
          v116 = *v115;
        }
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v116 + 8) + 392LL));
        KeLowerIrql(v125[0]);
      }
      else
      {
        *(_BYTE *)(a7 + 1) |= 4u;
      }
    }
    if ( *(_DWORD *)v72 == 1634496585 )
    {
      if ( *(_DWORD *)(v72 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v72);
      }
      else
      {
        v101 = *(_QWORD *)(v72 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v101
                                          + (unsigned int)(*(_DWORD *)(v101 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v101 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v101 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v72);
        }
      }
    }
    else if ( *(_DWORD *)v72 == 1701736521 )
    {
      v98 = *(_DWORD *)(v72 + 4);
      if ( v98 == 2 )
      {
        v98 = 2;
        if ( (*(_BYTE *)(v72 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v72 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 336LL) + 56LL));
          v98 = *(_DWORD *)(v72 + 4);
        }
      }
      if ( v98 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v72);
    }
  }
  else
  {
    *(_BYTE *)a7 |= 1u;
  }
  v99 = v126;
  *((_DWORD *)v126 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*((_DWORD *)v99 + 34) )
    KeBugCheck(0x1Cu);
  LODWORD(InterfaceByIndex) = _InterlockedExchangeAdd((volatile signed __int32 *)v99 + 34, 0xFFFFFFFF);
  if ( (_DWORD)InterfaceByIndex == 1 )
  {
    IppCleanupPathForReuse(v126);
    LOBYTE(InterfaceByIndex) = FsbFree(v126);
  }
  return InterfaceByIndex;
}
