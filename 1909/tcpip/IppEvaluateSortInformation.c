/*
 * XREFs of IppEvaluateSortInformation @ 0x1C006FFCC
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C006FBD4 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppFindWolContext @ 0x1C00C03C4 (IppFindWolContext.c)
 *     IppFreeRoute @ 0x1C00D4A64 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppEvaluateSortInformation(
        int *a1,
        __int64 *a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  _WORD *v8; // r13
  unsigned int *InterfaceByIndex; // r12
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 result; // rax
  __int64 v22; // r14
  __int64 v23; // rax
  _WORD *v24; // rdi
  unsigned int v25; // ebx
  __int64 v26; // r13
  int v27; // eax
  __int64 v28; // r9
  int Path; // ebx
  _WORD *v30; // r13
  __int64 v31; // r12
  char v32; // al
  __int64 v33; // rdx
  unsigned int v34; // edi
  __m128i *v35; // rcx
  __m128i v36; // xmm0
  char v37; // al
  __m128i *v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // ebx
  __int64 v42; // r15
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // xmm1_8
  __int64 v46; // rcx
  unsigned int v47; // r8d
  unsigned __int8 v48; // cl
  unsigned __int8 v49; // dl
  unsigned __int8 v50; // al
  char *v51; // rbx
  KIRQL v52; // r14
  char *v53; // r9
  __int64 v54; // r11
  unsigned int v55; // edx
  char *v56; // r8
  char *v57; // r10
  char v58; // cl
  char v59; // al
  __int64 v60; // rax
  char v61; // dl
  __int64 v62; // rbx
  KIRQL v63; // r15
  unsigned int LockArray_high; // r14d
  __int64 v65; // rdi
  __int64 v66; // rdi
  __int64 v67; // rdi
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 *v70; // r8
  __int64 v71; // rcx
  __int64 v72; // r8
  volatile signed __int32 *v73; // rdx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v75; // di
  _QWORD **v76; // rcx
  _QWORD *i; // rax
  __int8 v78; // al
  __int8 v79; // r8
  int *v80; // rdx
  bool v81; // zf
  bool v82; // zf
  __int64 v83; // rbx
  KIRQL v84; // r12
  unsigned int v85; // r15d
  __int64 v86; // r14
  __int64 v87; // r14
  __int64 v88; // r14
  _BYTE *v89; // r15
  __int64 v90; // r12
  KIRQL v91; // al
  unsigned int v92; // ecx
  unsigned int v93; // ebx
  __int64 v94; // rbx
  _QWORD *v95; // rcx
  __int64 v96; // r13
  char v97; // al
  __int64 v98; // rbx
  __int64 v99; // rbx
  int v100; // ecx
  int *v101; // rax
  int v102; // ecx
  __int64 v103; // rax
  __int64 v104; // rcx
  KIRQL v105; // cl
  int v106; // ecx
  __int128 v107; // xmm0
  __int128 *v108; // rax
  __int128 v109; // xmm0
  __int64 v110; // rax
  __int128 v111; // xmm0
  _QWORD *v112; // r14
  __int64 v113; // rbx
  __int64 WolContext; // rax
  char v115; // [rsp+40h] [rbp-C0h] BYREF
  char v116; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL NewIrql; // [rsp+42h] [rbp-BEh]
  KIRQL v118; // [rsp+43h] [rbp-BDh]
  _QWORD *v119; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v120[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v121; // [rsp+54h] [rbp-ACh]
  int v122; // [rsp+58h] [rbp-A8h] BYREF
  int v123; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 *v124; // [rsp+60h] [rbp-A0h]
  __int64 v125; // [rsp+68h] [rbp-98h]
  _WORD *v126; // [rsp+70h] [rbp-90h]
  __int64 v127; // [rsp+78h] [rbp-88h]
  char *v128; // [rsp+80h] [rbp-80h]
  __int64 v129; // [rsp+88h] [rbp-78h]
  _DWORD *v130; // [rsp+90h] [rbp-70h]
  int *v131; // [rsp+98h] [rbp-68h] BYREF
  int *v132; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v133; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v134; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+130h] [rbp+30h] BYREF
  _BYTE Buf2[24]; // [rsp+148h] [rbp+48h] BYREF
  int v142; // [rsp+160h] [rbp+60h]
  __m128i v143; // [rsp+168h] [rbp+68h] BYREF
  __int64 v144; // [rsp+178h] [rbp+78h]
  __int64 v145; // [rsp+180h] [rbp+80h]
  __int64 v146; // [rsp+188h] [rbp+88h]
  __int64 v147; // [rsp+190h] [rbp+90h]
  _BYTE v148[56]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v149[80]; // [rsp+1D0h] [rbp+D0h] BYREF

  v130 = a5;
  v8 = a3;
  v127 = a6;
  InterfaceByIndex = 0LL;
  v129 = a4;
  v128 = (char *)(a3 + 4);
  v10 = 0LL;
  v126 = a3;
  *(_QWORD *)&Buf2[16] = 0LL;
  v142 = 0;
  v144 = 0LL;
  v145 = 0LL;
  v124 = a2;
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_WORD *)a7 = 0;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0206DE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0206DE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0206DE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0206DF0 )
    goto LABEL_205;
  v12 = (char *)qword_1C0206DF8;
  v13 = (unsigned int)dword_1C0206DF0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v128;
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
  v8 = v126;
  if ( !v10 )
LABEL_205:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C0206DE8);
  v125 = v19;
  KeLowerIrql(v11);
  result = HIDWORD(v19);
  *(_DWORD *)(a7 + 8) = v19;
  v121 = HIDWORD(v19);
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v22 = (__int64)a1;
    v23 = 4LL;
  }
  else
  {
    if ( !Ipv4Global )
      goto LABEL_204;
    v22 = *v124;
    if ( !*v124 )
    {
      ThreadObjectCompartmentId = *a1;
      if ( !*a1 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v20);
      v75 = KfRaiseIrql(2u);
      memset(&v136, 0, sizeof(v136));
      _InterlockedIncrement(&dword_1C0201830);
      if ( !KeTestSpinLock(&qword_1C0201828) )
      {
        _InterlockedDecrement(&dword_1C0201830);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v136);
        _InterlockedIncrement(&dword_1C0201830);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
      }
      v76 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
      for ( i = *v76; i != v76; i = (_QWORD *)*i )
      {
        v22 = (__int64)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v22 + 32));
          goto LABEL_110;
        }
      }
      v22 = 0LL;
LABEL_110:
      _InterlockedDecrement(&dword_1C0201830);
      KeLowerIrql(v75);
      result = (__int64)v124;
      *v124 = v22;
      if ( !v22 )
        goto LABEL_204;
    }
    v23 = 10LL;
  }
  v24 = &v8[v23];
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(v22 + 40) + 152LL))(&v8[v23]);
  v25 = *((_DWORD *)v8 + 6);
  if ( (v25 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex(v22, v25 & 0xFFFFFFF);
    result = 0LL;
    if ( !InterfaceByIndex )
      goto LABEL_204;
    v25 = 0;
  }
  v26 = *(_QWORD *)(v22 + 40);
  result = (*(__int64 (__fastcall **)(_WORD *))(v26 + 152))(v24);
  if ( v25 >= 0x10000000 )
  {
    if ( v25 >> 28 != (_DWORD)result )
      goto LABEL_243;
  }
  else
  {
    v25 = v25 & 0xFFFFFFF | ((_DWORD)result << 28);
  }
  result = v25 & 0xF0000000;
  if ( (_DWORD)result == -536870912 )
  {
    if ( (v25 & 0xFFFFFFF) == 0 )
    {
      v27 = *(_DWORD *)v22;
LABEL_21:
      v25 ^= (v25 ^ v27) & 0xFFFFFFF;
      goto LABEL_22;
    }
  }
  else
  {
    result = 23LL;
    if ( *(_WORD *)(v26 + 28) == 23 )
    {
      result = 0LL;
      if ( *v24 || v24[1] || v24[2] || v24[3] || v24[4] || v24[5] || v24[6] )
        goto LABEL_22;
      v82 = v24[7] == 256;
    }
    else
    {
      v82 = *(_BYTE *)v24 == 127;
    }
    if ( !v82 )
    {
LABEL_22:
      result = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(v22 + 40) + 160LL))(v24);
      v28 = 0LL;
      LODWORD(v124) = -1073741275;
      if ( !(_DWORD)result )
        goto LABEL_211;
      if ( InterfaceByIndex )
      {
        result = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v25 >> 28);
        if ( (v25 & 0xFFFFFFF) == 0 )
        {
          v25 ^= (v25 ^ result) & 0xFFFFFFF;
          goto LABEL_24;
        }
        if ( (v25 & 0xFFFFFFF) != (_DWORD)result )
        {
LABEL_211:
          Path = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      Path = IppFindOrCreatePath(v22, (_DWORD)v24, v25, (_DWORD)InterfaceByIndex, v28, (__int64)&v119);
      result = 3221226044LL;
      if ( Path == -1073741275 )
        Path = -1073741252;
      v28 = 0LL;
LABEL_27:
      if ( InterfaceByIndex )
      {
        result = IppDereferenceInterface(InterfaceByIndex);
        v28 = 0LL;
      }
      if ( Path >= 0 )
      {
        v30 = v126;
        v31 = *v119;
        if ( *(_WORD *)v128 != (_WORD)v28
          || v126[5] != (_WORD)v28
          || v126[6] != (_WORD)v28
          || v126[7] != (_WORD)v28
          || v126[8] != (_WORD)v28
          || (v32 = 1, v126[9] != 0xFFFF) )
        {
          v32 = v28;
        }
        v33 = *(_QWORD *)(v31 + 16);
        v34 = *(_DWORD *)(v33 + 8);
        v35 = *(__m128i **)v33;
        v142 = v34;
        if ( !v32 )
        {
          v36 = *v35;
          v37 = _mm_cvtsi128_si32(*v35);
          *(__m128i *)&Buf2[8] = *v35;
          if ( v37 == -1 )
          {
            v40 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
          }
          else
          {
            v38 = (__m128i *)&Buf2[8];
            v143 = 0uLL;
            if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
            {
              v143 = v36;
              v38 = &v143;
            }
            if ( v38->m128i_i8[0] == -2 && (v38->m128i_i8[1] & 0xC0) == 0x80
              || v38->m128i_i16[0] == (_WORD)v28
              && v38->m128i_i16[1] == (_WORD)v28
              && v38->m128i_i16[2] == (_WORD)v28
              && v38->m128i_i16[3] == (_WORD)v28
              && v38->m128i_i16[4] == (_WORD)v28
              && v38->m128i_i16[5] == (_WORD)v28
              && v38->m128i_i16[6] == (_WORD)v28
              && v38->m128i_i16[7] == 256 )
            {
              v39 = 2;
            }
            else if ( v38->m128i_i8[0] != -2 || (v39 = 5, (v38->m128i_i8[1] & 0xC0) != 0xC0) )
            {
              v39 = 14;
            }
            LODWORD(v40) = v39;
          }
          if ( *(_DWORD *)&Buf2[8] != (unsigned __int16)v28
            || *(_WORD *)&Buf2[12]
            || *(_QWORD *)&Buf2[14] != __PAIR32__(v28, 0) )
          {
            goto LABEL_42;
          }
          v81 = *(_WORD *)&Buf2[22] == 256;
LABEL_125:
          if ( v81 )
          {
LABEL_43:
            v34 = v28;
            v142 = v28;
            goto LABEL_44;
          }
LABEL_42:
          if ( (_DWORD)v40 != 14 )
            goto LABEL_44;
          goto LABEL_43;
        }
        v78 = v35->m128i_i8[1];
        v79 = v35->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v78;
        *(_WORD *)&Buf2[22] = v35->m128i_i16[1];
        Buf2[20] = v79;
        v122 = *(_DWORD *)&Buf2[20];
        if ( *(_DWORD *)&Buf2[20] == -1 )
        {
          LODWORD(v40) = 2;
LABEL_44:
          if ( v34 >> 28 == (_DWORD)v40 )
          {
            v34 &= 0xFFFFFFFu;
            v142 = v34;
          }
          v41 = v28;
          v42 = (unsigned int)*v130;
          if ( (_DWORD)v42 )
          {
            while ( 1 )
            {
              v43 = memcmp((const void *)(v129 + 28LL * v41), Buf2, 0x1CuLL);
              v28 = 0LL;
              if ( !v43 )
                break;
              if ( ++v41 >= (unsigned int)v42 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v44 = v129;
            v45 = *(_QWORD *)&Buf2[16];
            v46 = 28 * v42;
            *(_OWORD *)(v46 + v129) = *(_OWORD *)Buf2;
            *(_QWORD *)(v46 + v44 + 16) = v45;
            *(_DWORD *)(v46 + v44 + 24) = v34;
            v41 = (*v130)++;
          }
          *(_DWORD *)v127 = v41;
          if ( *(_BYTE *)(*(_QWORD *)(v22 + 40) + 17617LL) == (_BYTE)v28 )
          {
            v47 = v28;
            while ( 1 )
            {
              v48 = *((_BYTE *)v30 + v47 + 8);
              v49 = Buf2[v47 + 8];
              if ( v48 != v49 )
                break;
              if ( ++v47 == 16 )
              {
                v50 = 0x80;
                goto LABEL_55;
              }
            }
            if ( ((v49 ^ v48) & 0x80u) == 0 )
            {
              do
                LOBYTE(v28) = v28 + 1;
              while ( ((1 << (7 - v28)) & v48) == ((1 << (7 - v28)) & v49) );
            }
            v50 = v28 + 8 * v47;
            v28 = 0LL;
LABEL_55:
            *(_BYTE *)(a7 + 13) = v50;
            if ( v30[4] == (_WORD)v28
              && v30[5] == (_WORD)v28
              && v30[6] == (_WORD)v28
              && v30[7] == (_WORD)v28
              && v30[8] == (_WORD)v28
              && v30[9] == 0xFFFF )
            {
              v50 -= 96;
              *(_BYTE *)(a7 + 13) = v50;
            }
            if ( (unsigned int)v50 > *(_DWORD *)(v31 + 156) )
              *(_BYTE *)(a7 + 13) = *(_BYTE *)(v31 + 156);
          }
          else
          {
            *(_BYTE *)(a7 + 13) = v28;
          }
          v146 = 0LL;
          v51 = (char *)v28;
          v147 = 0LL;
          v52 = KfRaiseIrql(2u);
          memset(&v137, 0, sizeof(v137));
          _InterlockedIncrement(&dword_1C0206DE8);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C0206DE8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v137);
            _InterlockedIncrement(&dword_1C0206DE8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
          }
          if ( !dword_1C0206DF0 )
            goto LABEL_222;
          v53 = (char *)qword_1C0206DF8;
          v54 = (unsigned int)dword_1C0206DF0;
          do
          {
            v55 = *((_DWORD *)v53 + 4);
            v56 = &Buf2[8];
            v57 = v53;
            while ( v55 > 8 )
            {
              v58 = *v56++;
              v59 = *v57++;
              if ( v58 != v59 )
                goto LABEL_72;
              v55 -= 8;
            }
            if ( (!v55 || (unsigned __int8)*v56 >> (8 - v55) == (unsigned __int8)*v57 >> (8 - v55))
              && (!v51 || *((_DWORD *)v51 + 4) < *((_DWORD *)v53 + 4)) )
            {
              v51 = v53;
            }
LABEL_72:
            v53 += 28;
            --v54;
          }
          while ( v54 );
          if ( !v51 )
LABEL_222:
            v51 = (char *)&NullPrefixPolicy;
          v60 = *(_QWORD *)(v51 + 20);
          _InterlockedDecrement(&dword_1C0206DE8);
          v125 = v60;
          KeLowerIrql(v52);
          if ( v121 != HIDWORD(v125) && v121 != -1 && HIDWORD(v125) != -1 )
            *(_BYTE *)a7 |= 8u;
          v61 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v31 + 16) + 8LL) >> 28 ? 2 : 0);
          *(_BYTE *)a7 = v61;
          if ( *(_DWORD *)(v31 + 104) != 4 )
            *(_BYTE *)a7 = v61 | 4;
          v62 = **(_QWORD **)(*v119 + 8LL) + 768LL;
          v63 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v65 = LockArray_high & *(_DWORD *)(v62 + 8);
          memset(&v138, 0, sizeof(v138));
          v66 = (v65 + 1) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v66 + v62));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v62) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v66 + v62));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v62, &v138);
            _InterlockedIncrement((volatile signed __int32 *)(v66 + v62));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v138);
          }
          v67 = v119[21];
          if ( v67 )
          {
            if ( *(_DWORD *)v67 == 1634496585 )
            {
              v68 = *(_QWORD *)(v67 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v68
                                                + (unsigned int)(*(_DWORD *)(v68 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v68 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v68 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v67 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v67 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v62 + 8)) + 1LL) << 6) + v62));
          KeLowerIrql(v63);
          if ( v67 )
          {
            *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v67 + 8) + 408LL);
            v71 = *(_QWORD *)(*(_QWORD *)(v67 + 8) + 40LL);
            LOBYTE(v69) = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v71 + 20) != 131 ? 0 : 0x80);
            *(_BYTE *)a7 = v69;
            if ( *(_DWORD *)v67 == 1701736521 )
            {
              if ( *(_BYTE *)(v67 + 68)
                || *(_DWORD *)(*(_QWORD *)(v67 + 16) + 88LL) != 1
                || (*(_BYTE *)(*(_QWORD *)(v67 + 8) + 403LL) & 8) != 0 )
              {
                *(_BYTE *)a7 = v69 | 1;
              }
              v83 = **(_QWORD **)(*v119 + 8LL) + 768LL;
              v84 = KfRaiseIrql(2u);
              v85 = HIDWORD(KeGetPcr()[1].LockArray);
              v86 = v85 & *(_DWORD *)(v83 + 8);
              memset(&v139, 0, sizeof(v139));
              v87 = (v86 + 1) << 6;
              _InterlockedIncrement((volatile signed __int32 *)(v87 + v83));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v83) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v87 + v83));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v83, &v139);
                _InterlockedIncrement((volatile signed __int32 *)(v87 + v83));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139);
              }
              v88 = v119[20];
              if ( v88 )
                _InterlockedIncrement((volatile signed __int32 *)(v88 + 32));
              _InterlockedDecrement((volatile signed __int32 *)((((v85 & *(_DWORD *)(v83 + 8)) + 1LL) << 6) + v83));
              KeLowerIrql(v84);
              if ( v88 )
              {
                memset(v148, 0, 0x30uLL);
                memset(v149, 0, 0x48uLL);
                v89 = v149;
                if ( *(char **)(**(_QWORD **)(v67 + 8) + 40LL) == &Ipv4Global )
                  v89 = v148;
                v90 = **(_QWORD **)(v88 + 48) + 192LL;
                v91 = KfRaiseIrql(2u);
                v92 = HIDWORD(KeGetPcr()[1].LockArray);
                v93 = *(_DWORD *)(v90 + 8);
                NewIrql = v91;
                memset(&v140, 0, sizeof(v140));
                v127 = v92;
                v94 = ((v92 & v93) + 1LL) << 6;
                _InterlockedIncrement((volatile signed __int32 *)(v94 + v90));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v90) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v94 + v90));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v90, &v140);
                  _InterlockedIncrement((volatile signed __int32 *)(v94 + v90));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
                }
                v95 = *(_QWORD **)(v88 + 48);
                v96 = *(_QWORD *)(*v95 + 40LL);
                v97 = *(_BYTE *)(v88 + 28);
                if ( v97 < 0 )
                {
                  LODWORD(v124) = 0;
                  if ( (v97 & 1) != 0 || (v98 = *(_QWORD *)(v88 + 144)) == 0 )
                    v99 = v95[2];
                  else
                    v99 = *(_QWORD *)(*(_QWORD *)(v98 + 16) + 16LL);
                  PtGetKey(v88, &v133, v120);
                  (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v96 + 176))(
                    v133,
                    v120[0],
                    &v131,
                    &v115,
                    &v132,
                    &v116);
                  if ( (char *)v96 == &Ipv4Global )
                  {
                    v100 = *v131;
                    v89[8] = v115;
                    v101 = v132;
                    *((_DWORD *)v89 + 1) = v100;
                    *((_QWORD *)v89 + 4) = v99;
                    v102 = *v101;
                    v89[16] = v116;
                    v103 = *(_QWORD *)(v88 + 48);
                    *((_DWORD *)v89 + 3) = v102;
                    v104 = *(_QWORD *)(v103 + 16);
                    LODWORD(v103) = *(_DWORD *)(v88 + 160);
                    *((_QWORD *)v89 + 3) = v104;
                    *((_DWORD *)v89 + 10) = v103;
                  }
                  else
                  {
                    v107 = *(_OWORD *)v131;
                    v89[20] = v115;
                    v108 = (__int128 *)v132;
                    *(_OWORD *)(v89 + 4) = v107;
                    *((_QWORD *)v89 + 6) = v99;
                    v109 = *v108;
                    v89[38] = v116;
                    v110 = *(_QWORD *)(v88 + 48);
                    *(_OWORD *)(v89 + 22) = v109;
                    v111 = *(_OWORD *)(v88 + 160);
                    *((_QWORD *)v89 + 5) = *(_QWORD *)(v110 + 16);
                    *(_OWORD *)(v89 + 56) = v111;
                  }
                }
                v105 = NewIrql;
                _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v127 & *(_DWORD *)(v90 + 8)) + 1LL) << 6)
                                                                + v90));
                KeLowerIrql(v105);
                if ( (int)v124 < 0 )
                {
                  *(_BYTE *)a7 |= 1u;
                }
                else
                {
                  v70 = *(__int64 **)(v67 + 8);
                  v69 = v149[20];
                  v71 = *v70;
                  if ( *(char **)(*v70 + 40) == &Ipv4Global )
                    v69 = v148[8];
                  if ( !(_BYTE)v69 && *((_DWORD *)v70 + 103) == 1 && *((char *)v70 + 403) >= 0 )
                    *(_BYTE *)(a7 + 1) |= 1u;
                }
                v134 = v88;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v88 + 32), 0xFFFFFFFF) == 1 )
                  IppFreeRoute(&v134);
              }
            }
            if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v71, v69, v70) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
              {
                v112 = v119;
                RtlAcquireReadLock((PKSPIN_LOCK)(*(_QWORD *)(*v119 + 8LL) + 384LL));
                v113 = *v112;
                WolContext = IppFindWolContext(*v112);
                if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
                {
                  *(_BYTE *)(a7 + 1) |= 4u;
                  v113 = *v112;
                }
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v113 + 8) + 392LL));
                KeLowerIrql(v118);
              }
              else
              {
                *(_BYTE *)(a7 + 1) |= 4u;
              }
            }
            if ( *(_DWORD *)v67 == 1634496585 )
            {
              if ( *(_DWORD *)(v67 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v67);
              }
              else
              {
                v72 = *(_QWORD *)(v67 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v72
                                                  + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v72 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && _InterlockedExchangeAdd64((volatile signed __int64 *)(v72 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                {
                  IppCleanupLocalAddress(v67);
                }
              }
            }
            else if ( *(_DWORD *)v67 == 1701736521 )
            {
              v106 = *(_DWORD *)(v67 + 4);
              if ( v106 == 2 )
              {
                v106 = 2;
                if ( (*(_BYTE *)(v67 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v67 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 336LL) + 56LL));
                  v106 = *(_DWORD *)(v67 + 4);
                }
              }
              if ( v106 <= 0 )
                goto LABEL_241;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v67);
            }
          }
          else
          {
            *(_BYTE *)a7 |= 1u;
          }
          v73 = (volatile signed __int32 *)v119;
          *((_DWORD *)v119 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *((_DWORD *)v73 + 20) )
          {
            result = (unsigned int)_InterlockedExchangeAdd(v73 + 20, 0xFFFFFFFF);
            if ( (_DWORD)result == 1 )
            {
              IppCleanupPathForReuse(v119);
              return FsbFree(v119);
            }
            return result;
          }
LABEL_241:
          KeBugCheck(0x1Cu);
        }
        if ( (Buf2[20] & 0xF0) == 0xE0 )
        {
          if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
          {
            if ( *(_WORD *)&Buf2[20] == 0xFFEF )
            {
              LODWORD(v40) = 4;
            }
            else
            {
              LODWORD(v40) = 14;
              if ( v79 == -17 )
                LODWORD(v40) = 5;
            }
            goto LABEL_124;
          }
        }
        else
        {
          v123 = v28;
          v80 = &v122;
          if ( ((unsigned __int8)&v122 & 3) != 0 )
          {
            v123 = *(_DWORD *)&Buf2[20];
            v80 = &v123;
          }
          if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
          {
            LODWORD(v40) = 14;
            if ( *(_BYTE *)v80 != 127 )
              goto LABEL_124;
          }
        }
        LODWORD(v40) = 2;
LABEL_124:
        v81 = v79 == 127;
        goto LABEL_125;
      }
LABEL_204:
      *(_BYTE *)a7 |= 1u;
      return result;
    }
    if ( (v25 & 0xFFFFFFF) == 0 )
    {
      v27 = *(_DWORD *)(v22 + 28);
      goto LABEL_21;
    }
  }
LABEL_243:
  *(_BYTE *)a7 |= 1u;
  if ( InterfaceByIndex )
    return IppDereferenceInterface(InterfaceByIndex);
  return result;
}
