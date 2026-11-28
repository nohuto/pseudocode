/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C0087FC0
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C0030238 (IppQueryInterfaceProperty.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_DDs @ 0x1C014C264 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rsi
  int v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  char v24; // al
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  int v31; // eax
  unsigned __int8 CurrentIrql; // si
  unsigned int v33; // eax
  int LockArray_high; // edi
  unsigned int v35; // r12d
  unsigned int v36; // r13d
  int v37; // r15d
  int v38; // edx
  int v39; // r8d
  __int64 v40; // r14
  __int64 v41; // rcx
  int v42; // eax
  ULONG ActiveProcessorCount; // eax
  volatile signed __int32 *v44; // rdi
  __int128 v45; // xmm1
  volatile signed __int32 **v46; // r14
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  KIRQL v49; // r12
  volatile signed __int32 *v50; // rax
  unsigned int v51; // r13d
  __int64 v52; // r14
  unsigned int v53; // r12d
  __int64 v54; // rax
  int v55; // r8d
  volatile signed __int32 *v56; // rax
  volatile signed __int32 *v57; // r12
  unsigned int v58; // ebx
  void *v59; // rcx
  size_t v60; // r8
  int v62; // edx
  KIRQL NewIrql; // [rsp+38h] [rbp-D0h]
  int v64; // [rsp+3Ch] [rbp-CCh]
  int v65; // [rsp+40h] [rbp-C8h]
  int v66; // [rsp+44h] [rbp-C4h]
  unsigned int v67; // [rsp+48h] [rbp-C0h]
  __int64 v69; // [rsp+50h] [rbp-B8h]
  __int64 v70; // [rsp+58h] [rbp-B0h]
  __int128 v71; // [rsp+60h] [rbp-A8h]
  __int64 v72; // [rsp+70h] [rbp-98h]
  int v73; // [rsp+78h] [rbp-90h] BYREF
  int v74[3]; // [rsp+7Ch] [rbp-8Ch] BYREF
  _QWORD Src[26]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v76; // [rsp+158h] [rbp+50h]
  __int128 v77; // [rsp+168h] [rbp+60h]
  __int128 v78; // [rsp+178h] [rbp+70h]
  __int128 v79; // [rsp+188h] [rbp+80h]
  _OWORD v80[9]; // [rsp+198h] [rbp+90h] BYREF
  __int64 Buf2; // [rsp+228h] [rbp+120h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+230h] [rbp+128h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+238h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+250h] [rbp+148h] BYREF
  _QWORD v85[8]; // [rsp+268h] [rbp+160h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 < 0 )
    return 3221225485LL;
  if ( v3 > 1 )
  {
    if ( v3 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = -1;
  if ( v4 )
  {
    memset(v80, 0, 0x84uLL);
    LODWORD(v80[0]) = *(_DWORD *)(v2 + 17680);
    v6 = *(_DWORD *)(v2 + 17700);
    if ( v6 == -1 )
      v7 = -1;
    else
      v7 = v6 >> 1;
    DWORD1(v80[0]) = v7;
    v8 = *(_DWORD *)(v2 + 17684);
    if ( v8 == -1 )
      v9 = -1;
    else
      v9 = v8 >> 1;
    DWORD2(v80[0]) = v9;
    v10 = *(_DWORD *)(v2 + 17688) + *(_DWORD *)(v2 + 17704);
    if ( v10 == -1 )
      v11 = -1;
    else
      v11 = v10 >> 1;
    HIDWORD(v80[0]) = v11;
    LODWORD(v80[1]) = *(_DWORD *)(v2 + 17692);
    v12 = *(_DWORD *)(v2 + 17696);
    if ( v12 == -1 )
      v13 = -1;
    else
      v13 = v12 >> 1;
    DWORD1(v80[1]) = v13;
    DWORD2(v80[1]) = *(unsigned __int8 *)(v2 + 17576);
    HIDWORD(v80[1]) = *(_DWORD *)(v2 + 17580);
    DWORD1(v80[2]) = *(_DWORD *)(v2 + 20524);
    LODWORD(v80[2]) = *(_DWORD *)(v2 + 17584);
    WORD6(v80[7]) = *(_WORD *)(v2 + 17636);
    BYTE14(v80[7]) = *(_BYTE *)(v2 + 17638);
    HIDWORD(v80[3]) = *(unsigned __int8 *)(v2 + 17639);
    v14 = *(_DWORD *)(v2 + 17640);
    if ( v14 == -1 )
      v15 = -1;
    else
      v15 = v14 >> 1;
    LODWORD(v80[3]) = v15;
    v16 = *(_DWORD *)(v2 + 17644);
    if ( v16 == -1 )
      v17 = -1;
    else
      v17 = v16 >> 1;
    DWORD1(v80[3]) = v17;
    v18 = *(_DWORD *)(v2 + 17648);
    if ( v18 == -1 )
      v19 = -1;
    else
      v19 = v18 >> 1;
    v20 = *(_DWORD *)(v2 + 17604);
    DWORD2(v80[3]) = v19;
    LODWORD(v80[4]) = *(_DWORD *)(v2 + 17652);
    *((_QWORD *)&v80[5] + 1) = *(_QWORD *)(v2 + 17596);
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
          LODWORD(v80[6]) = 4;
      }
      else
      {
        LODWORD(v80[6]) = 3;
      }
    }
    else
    {
      LODWORD(v80[6]) = 2;
    }
    v23 = *(_DWORD *)(v2 + 17612) == 0;
    DWORD1(v80[6]) = *(_DWORD *)(v2 + 17608);
    v24 = *(_BYTE *)(v2 + 17616);
    BYTE8(v80[6]) = v23;
    BYTE9(v80[6]) = v24;
    *(_DWORD *)((char *)&v80[6] + 10) = *(_DWORD *)(v2 + 17617);
    HIWORD(v80[6]) = *(_WORD *)(v2 + 17621);
    LOWORD(v80[7]) = *(_WORD *)(v2 + 17623);
    DWORD2(v80[7]) = *(unsigned __int16 *)(v2 + 17588);
    LOBYTE(v80[8]) = *(_BYTE *)(v2 + 17627);
    v25 = v80[1];
    *(_OWORD *)v4 = v80[0];
    v26 = v80[2];
    *(_OWORD *)(v4 + 16) = v25;
    v27 = v80[3];
    *(_OWORD *)(v4 + 32) = v26;
    v28 = v80[4];
    *(_OWORD *)(v4 + 48) = v27;
    v29 = v80[5];
    *(_OWORD *)(v4 + 64) = v28;
    v30 = v80[6];
    *(_OWORD *)(v4 + 80) = v29;
    *(_OWORD *)(v4 + 96) = v30;
    v31 = v80[8];
    *(_OWORD *)(v4 + 112) = v80[7];
    *(_DWORD *)(v4 + 128) = v31;
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset(Src, 0, sizeof(Src));
    CurrentIrql = KeGetCurrentIrql();
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 17728);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 496);
    LODWORD(Src[1]) = *(_DWORD *)(v2 + 17328);
    HIDWORD(Src[1]) = *(_DWORD *)(v2 + 17792);
    v33 = *(_DWORD *)(v2 + 17704);
    if ( v33 != -1 )
      v5 = v33 >> 1;
    LODWORD(Src[24]) = v5;
    if ( CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_29:
      v35 = HIDWORD(Src[22]);
      v36 = Src[22];
      v37 = Src[25];
      v38 = Src[21];
      v39 = Src[20];
      v40 = LockArray_high;
      while ( 1 )
      {
        v41 = *(_QWORD *)(v2 + 18208) + 192 * v40;
        Src[2] += *(_QWORD *)v41;
        Src[3] += *(_QWORD *)(v41 + 8);
        Src[4] += *(_QWORD *)(v41 + 16);
        Src[5] += *(_QWORD *)(v41 + 24);
        Src[6] += *(_QWORD *)(v41 + 32);
        Src[7] += *(_QWORD *)(v41 + 40);
        Src[8] += *(_QWORD *)(v41 + 48);
        Src[9] += *(_QWORD *)(v41 + 56);
        Src[10] += *(_QWORD *)(v41 + 64);
        v36 += *(_DWORD *)(v41 + 156);
        v35 += *(_DWORD *)(v41 + 160);
        Src[11] += *(_QWORD *)(v41 + 72);
        Src[12] += *(_QWORD *)(v41 + 80);
        Src[13] += *(_QWORD *)(v41 + 88);
        Src[14] += *(_QWORD *)(v41 + 96);
        Src[15] += *(_QWORD *)(v41 + 104);
        LODWORD(Src[16]) += *(_DWORD *)(v41 + 112);
        LODWORD(Src[17]) += *(_DWORD *)(v41 + 120);
        HIDWORD(Src[17]) += *(_DWORD *)(v41 + 124);
        LODWORD(Src[18]) += *(_DWORD *)(v41 + 128);
        HIDWORD(Src[18]) += *(_DWORD *)(v41 + 132);
        LODWORD(Src[19]) += *(_DWORD *)(v41 + 136);
        HIDWORD(Src[19]) += *(_DWORD *)(v41 + 140);
        v39 += *(_DWORD *)(v41 + 144) + *(_DWORD *)(v41 + 176);
        HIDWORD(Src[20]) += *(_DWORD *)(v41 + 148);
        v38 += *(_DWORD *)(v41 + 152) + *(_DWORD *)(v41 + 172);
        LODWORD(Src[20]) = v39;
        v42 = *(_DWORD *)(v41 + 164) + LODWORD(Src[23]);
        LODWORD(Src[21]) = v38;
        v37 += *(_DWORD *)(v41 + 188);
        LODWORD(Src[23]) = v42;
        HIDWORD(Src[23]) += *(_DWORD *)(v41 + 168);
        HIDWORD(Src[24]) += *(_DWORD *)(v41 + 184);
        if ( CurrentIrql )
          break;
        if ( v40 == -1 )
        {
          LockArray_high = 0;
          v40 = 0LL;
        }
        else
        {
          ++LockArray_high;
          ++v40;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v38 = Src[21];
          v39 = Src[20];
          if ( LockArray_high == ActiveProcessorCount )
            break;
        }
      }
      LODWORD(Src[25]) = v37;
      v1 = a1;
      HIDWORD(Src[21]) = v35 + v36;
      Src[22] = __PAIR64__(v35, v36);
      if ( !CurrentIrql )
      {
        FastMutex = (PFAST_MUTEX)(v2 + 20280);
        ExAcquireFastMutex((PFAST_MUTEX)(v2 + 20280));
        v44 = 0LL;
        v45 = *(_OWORD *)(v2 + 20352);
        v46 = (volatile signed __int32 **)(v2 + 17776);
        v76 = *(_OWORD *)(v2 + 20336);
        v47 = *(_OWORD *)(v2 + 20368);
        v77 = v45;
        v48 = *(_OWORD *)(v2 + 20384);
        v78 = v47;
        v79 = v48;
        v49 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 17760)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17760), &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v50 = *v46;
        if ( *v46 != (volatile signed __int32 *)v46 )
        {
          v44 = v50 - 38;
          _InterlockedIncrement(v50 - 2);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
        KeLowerIrql(v49);
        v51 = DWORD2(v79);
        v52 = *((_QWORD *)&v77 + 1);
        v66 = v79;
        if ( v44 )
        {
          v53 = DWORD1(v79);
          v64 = HIDWORD(v78);
          v65 = DWORD2(v78);
          v69 = v78;
          v72 = v77;
          v71 = v76;
          v67 = DWORD1(v79);
          do
          {
            Buf2 = *((_QWORD *)v44 + 2);
            memset(v85, 0, sizeof(v85));
            v54 = *(_QWORD *)v44;
            v73 = 64;
            v70 = *(_QWORD *)(v54 + 40);
            v55 = IppQueryInterfaceProperty(
                    (__int64)v44,
                    0,
                    7u,
                    -(*(_DWORD *)(v70 + 24) != 41) - 67042806,
                    (int *)v85,
                    &v73);
            if ( v55 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
              {
                v62 = *((_DWORD *)WPP_GLOBAL_Control + 11);
                if ( (v62 & 4) != 0 )
                  WPP_SF_DDs(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    v62,
                    v55,
                    *((_DWORD *)v44 + 2),
                    v55,
                    *(_QWORD *)(v70 + 8));
              }
            }
            else
            {
              v52 += v85[3];
              *(_QWORD *)&v71 = v85[0] + v71;
              v72 += v85[2];
              *((_QWORD *)&v71 + 1) += v85[1];
              v69 += v85[4];
              v64 += HIDWORD(v85[5]);
              v65 += LODWORD(v85[5]);
              v51 += LODWORD(v85[7]);
              v66 += LODWORD(v85[6]);
              v67 = HIDWORD(v85[6]) + v53;
            }
            if ( *((int *)v44 + 36) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v44 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v44 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v44);
            v44 = 0LL;
            NewIrql = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 17760)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17760), &v84);
              _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
            }
            v56 = (volatile signed __int32 *)(v2 + 17776);
            v57 = *(volatile signed __int32 **)(v2 + 17776);
            while ( v57 != v56 )
            {
              if ( memcmp((const void *)(v57 - 34), &Buf2, 8uLL) > 0 )
              {
                v44 = v57 - 38;
                _InterlockedIncrement(v57 - 2);
                break;
              }
              v57 = *(volatile signed __int32 **)v57;
              v56 = (volatile signed __int32 *)(v2 + 17776);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
            KeLowerIrql(NewIrql);
            v53 = v67;
          }
          while ( v44 );
          v58 = v67;
        }
        else
        {
          v58 = DWORD1(v79);
          v64 = HIDWORD(v78);
          v65 = DWORD2(v78);
          v69 = v78;
          v72 = v77;
          v71 = v76;
        }
        ExReleaseFastMutex(FastMutex);
        Src[6] += v52;
        Src[2] += v71;
        Src[5] += v72;
        Src[3] += *((_QWORD *)&v71 + 1);
        Src[9] += v69;
        LODWORD(Src[18]) += v64;
        LODWORD(Src[21]) += v58;
        LODWORD(Src[16]) += v65;
        LODWORD(Src[20]) += v66;
        Src[8] += v52 - v51 - v58;
        HIDWORD(Src[20]) += v51;
      }
      memmove(*(void **)(v1 + 56), Src, *(unsigned int *)(v1 + 64));
      goto LABEL_56;
    }
    if ( !CurrentIrql )
    {
      LockArray_high = 0;
      goto LABEL_29;
    }
    return 3221225485LL;
  }
LABEL_56:
  v59 = *(void **)(v1 + 72);
  if ( v59 )
  {
    v60 = *(unsigned int *)(v1 + 80);
    v74[0] = 60;
    memmove(v59, v74, v60);
  }
  return 0LL;
}
