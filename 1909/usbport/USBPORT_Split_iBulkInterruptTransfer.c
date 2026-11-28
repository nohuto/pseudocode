/*
 * XREFs of USBPORT_Split_iBulkInterruptTransfer @ 0x1C0036D6C
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DB00 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_TxSetState @ 0x1C000AEC0 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_MakeSplitTransfer @ 0x1C0036C08 (USBPORT_MakeSplitTransfer.c)
 */

__int64 __fastcall USBPORT_Split_iBulkInterruptTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned int v13; // r12d
  unsigned int v14; // esi
  __int64 v15; // rdx
  unsigned int v16; // r14d
  __int64 **v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // r15d
  PVOID PoolWithTag; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  _OWORD *v23; // rcx
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int64 ***v27; // rax
  _QWORD *v28; // rcx
  unsigned int v29; // esi
  int v30; // r15d
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rax
  ULONG_PTR v35; // rbx
  unsigned int v36; // r9d
  unsigned int SplitTransfer; // eax
  __int64 **v38; // rcx
  __int64 *v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  __int64 *v42; // rax
  __int64 *v43; // rbx
  __int64 *v44; // rax
  int v46; // [rsp+20h] [rbp-40h]
  unsigned int *v47; // [rsp+30h] [rbp-30h]
  unsigned int v48; // [rsp+38h] [rbp-28h]
  unsigned int v49; // [rsp+40h] [rbp-20h]
  __int64 *v50; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v51; // [rsp+58h] [rbp-8h]
  unsigned int v52; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+48h] BYREF
  ULONG_PTR v54; // [rsp+B0h] [rbp+50h]

  v53 = a2;
  v6 = *(unsigned __int16 *)(a3 + 428);
  v7 = a6;
  v50 = 0LL;
  v51 = 0LL;
  v10 = a6;
  *(_DWORD *)(a4 + 52) = 1;
  v11 = v7 - v10 % v6;
  a6 = v11;
  USBPORT_TxSetState(a1, v10 % v6, a4, 21, 14);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  v14 = *(_DWORD *)(a4 + 356) / v11 + 1;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1131704435;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  v16 = 0;
  v51 = &v50;
  v17 = &v50;
  v50 = (__int64 *)&v50;
  if ( v14 )
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)(a4 + 116);
      if ( !v18 )
        break;
      v19 = *(_DWORD *)(a4 + 116);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v18, 0x70627375u);
      v21 = (__int64)PoolWithTag;
      if ( !PoolWithTag )
        break;
      memset(PoolWithTag, 0, v19);
      v22 = 7LL;
      v23 = (_OWORD *)v21;
      v24 = (_OWORD *)a4;
      do
      {
        *v23 = *v24;
        v23[1] = v24[1];
        v23[2] = v24[2];
        v23[3] = v24[3];
        v23[4] = v24[4];
        v23[5] = v24[5];
        v23[6] = v24[6];
        v23 += 8;
        v25 = v24[7];
        v24 += 8;
        *(v23 - 1) = v25;
        --v22;
      }
      while ( v22 );
      v26 = *v24;
      v46 = 4;
      *v23 = v26;
      v23[1] = v24[1];
      v23[2] = v24[2];
      *((_QWORD *)v23 + 6) = *((_QWORD *)v24 + 6);
      *(_DWORD *)(v21 + 52) = 2;
      *(_DWORD *)(v21 + 616) = 0;
      *(_DWORD *)(v21 + 112) = 2;
      USBPORT_TxSetState(a1, 0LL, v21, 21, v46);
      *(_QWORD *)(v21 + 448) = v21;
      *(_QWORD *)(v21 + 448) = v21 + *(unsigned int *)(v21 + 120);
      *(_QWORD *)(v21 + 408) = v21 + 400;
      *(_QWORD *)(v21 + 400) = v21 + 400;
      v27 = (__int64 ***)(v21 + 496);
      *(_QWORD *)(v21 + 296) = 0LL;
      *(_QWORD *)(v21 + 304) = 0LL;
      *(_QWORD *)(v21 + 264) = 0LL;
      *(_QWORD *)(v21 + 272) = 0LL;
      *(_QWORD *)(v21 + 480) = 0LL;
      *(_QWORD *)(v21 + 488) = 0LL;
      *(_QWORD *)(v21 + 496) = 0LL;
      *(_QWORD *)(v21 + 504) = 0LL;
      *(_QWORD *)v21 = 0LL;
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_QWORD *)(v21 + 328) = 0LL;
      *(_QWORD *)(v21 + 336) = 0LL;
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = 0LL;
      *(_QWORD *)(v21 + 344) = 0LL;
      v28 = v51;
      if ( *v51 != (__int64 *)&v50 )
LABEL_29:
        __fastfail(3u);
      *(_QWORD *)(v21 + 504) = v51;
      *v27 = &v50;
      ++v16;
      *v28 = v27;
      v51 = (__int64 **)(v21 + 496);
      if ( v16 >= v14 )
      {
        v17 = (__int64 **)v50;
        goto LABEL_11;
      }
    }
    while ( 1 )
    {
      v43 = v50;
      if ( v50 == (__int64 *)&v50 )
        return 3221225626LL;
      if ( (__int64 **)v50[1] != &v50 )
        goto LABEL_29;
      v44 = (__int64 *)*v50;
      if ( *(__int64 **)(*v50 + 8) != v50 )
        goto LABEL_29;
      v50 = (__int64 *)*v50;
      v44[1] = (__int64)&v50;
      USBPORT_AssertSig((ULONG_PTR)(v43 - 62), *((_DWORD *)v43 - 112), 0x43787254u);
      ExFreePoolWithTag(v43 - 62, 0x70627375u);
    }
  }
  else
  {
LABEL_11:
    v29 = *(_DWORD *)(a4 + 356);
    v30 = 0;
    v52 = 0;
    LODWORD(v53) = 0;
    if ( !v29 )
      goto LABEL_20;
    v31 = a5;
    do
    {
      v32 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v32 + 40) )
      {
        v33 = *(_QWORD *)(v32 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
        *(_QWORD *)(v33 + 8) = v29;
        *(_QWORD *)(v33 + 16) = (unsigned int)v53;
        *(_QWORD *)(v33 + 24) = v52;
        *(_DWORD *)v33 = 1299476595;
        v17 = (__int64 **)v50;
      }
      if ( v17[1] != (__int64 *)&v50 )
        goto LABEL_29;
      v34 = *v17;
      if ( (__int64 **)(*v17)[1] != v17 )
        goto LABEL_29;
      v35 = (ULONG_PTR)(v17 - 62);
      v50 = v34;
      v54 = v35;
      v34[1] = (__int64)&v50;
      USBPORT_AssertSig(v35, *(_DWORD *)(v35 + 48), 0x43787254u);
      v36 = a6;
      v49 = v13;
      v48 = v29;
      v47 = (unsigned int *)&v53;
      *(_DWORD *)(v35 + 460) = v30++;
      SplitTransfer = USBPORT_MakeSplitTransfer(a1, a4 + 896, v35, v36, v46, &v52, v47, v48, v49);
      v38 = *(__int64 ***)(v31 + 8);
      v29 = SplitTransfer;
      v13 += *(_DWORD *)(v35 + 356);
      v39 = (__int64 *)(v35 + 496);
      if ( *v38 != (__int64 *)v31 )
        goto LABEL_29;
      *(_QWORD *)(v35 + 504) = v38;
      *v39 = v31;
      *v38 = v39;
      v40 = (_QWORD *)(v35 + 480);
      *(_QWORD *)(v31 + 8) = v39;
      v41 = *(_QWORD **)(a4 + 472);
      if ( *v41 != a4 + 464 )
        goto LABEL_29;
      *v40 = a4 + 464;
      *(_QWORD *)(v35 + 488) = v41;
      *v41 = v40;
      v17 = (__int64 **)v50;
      *(_QWORD *)(a4 + 472) = v40;
    }
    while ( v29 );
LABEL_20:
    while ( v17 != &v50 )
    {
      if ( v17[1] != (__int64 *)&v50 )
        goto LABEL_29;
      v42 = *v17;
      if ( (__int64 **)(*v17)[1] != v17 )
        goto LABEL_29;
      v50 = *v17;
      v42[1] = (__int64)&v50;
      USBPORT_AssertSig((ULONG_PTR)(v17 - 62), *((_DWORD *)v17 - 112), 0x43787254u);
      ExFreePoolWithTag(v17 - 62, 0x70627375u);
      v17 = (__int64 **)v50;
    }
    *(_DWORD *)(*(_QWORD *)(a4 + 472) - 116LL) |= 0x20u;
    return 0LL;
  }
}
