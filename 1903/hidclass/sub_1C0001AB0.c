/*
 * XREFs of sub_1C0001AB0 @ 0x1C0001AB0
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C00022E0 @ 0x1C00022E0 (sub_1C00022E0.c)
 *     sub_1C00058D8 @ 0x1C00058D8 (sub_1C00058D8.c)
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C0009340 @ 0x1C0009340 (sub_1C0009340.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0013F38 @ 0x1C0013F38 (sub_1C0013F38.c)
 *     sub_1C0014110 @ 0x1C0014110 (sub_1C0014110.c)
 *     sub_1C00145C4 @ 0x1C00145C4 (sub_1C00145C4.c)
 *     sub_1C001601C @ 0x1C001601C (sub_1C001601C.c)
 *     sub_1C0017360 @ 0x1C0017360 (sub_1C0017360.c)
 *     sub_1C0032654 @ 0x1C0032654 (sub_1C0032654.c)
 */

__int64 __fastcall sub_1C0001AB0(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned int v4; // r15d
  char v5; // cl
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rbx
  KIRQL v10; // al
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  char *v15; // r8
  char *v16; // rbp
  unsigned int v17; // r10d
  unsigned int v18; // r9d
  int v19; // edx
  char *v20; // rax
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r8
  KIRQL v26; // al
  KIRQL v27; // r9
  int v28; // ecx
  __int16 v29; // ax
  __int64 v30; // r8
  _QWORD *v31; // rdx
  KIRQL i; // al
  KIRQL v33; // al
  _QWORD *v34; // rcx
  KIRQL v35; // di
  _QWORD *v36; // rax
  __int64 v37; // rdx
  KIRQL v38; // r13
  __int64 v39; // rdi
  void *v40; // r8
  _QWORD **v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int64 ***v45; // rdi
  __int64 v46; // rbp
  __int64 *v47; // rax
  __int64 *v48; // rcx
  _IRP *v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  void *v53; // rcx
  int v54; // edx
  int v55; // r8d
  int v56; // r9d
  int v57; // edx
  __int64 v59; // [rsp+20h] [rbp-B8h]
  __int64 v60; // [rsp+30h] [rbp-A8h]
  __int64 v61; // [rsp+38h] [rbp-A0h]
  __int64 *v62; // [rsp+40h] [rbp-98h]
  int v63; // [rsp+48h] [rbp-90h]
  __int64 v64; // [rsp+70h] [rbp-68h]
  __int64 *v65; // [rsp+78h] [rbp-60h] BYREF
  __int64 **v66; // [rsp+80h] [rbp-58h]
  KIRQL v67; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v68; // [rsp+E8h] [rbp+10h]
  int v69; // [rsp+F0h] [rbp+18h]
  __int64 v70; // [rsp+F8h] [rbp+20h]

  v68 = a2;
  v2 = a2;
  v4 = 0;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 4, 24, (__int64)&unk_1C001E178);
  }
  v5 = *(_BYTE *)(a1 + 24);
  if ( v5 )
    v6 = *(_QWORD *)(a1 + 96);
  else
    v6 = a1;
  v7 = v6 + 32;
  if ( !v5 )
  {
    v4 = -1073741823;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(a2) = 2;
      sub_1C000A390(*(_QWORD *)(v6 + 632), a2, 4, 25, (__int64)&unk_1C001E178, *(_QWORD *)(v6 + 32), 1);
    }
    sub_1C0014110(v7);
    goto LABEL_85;
  }
  v8 = *(_QWORD *)(v2 + 184);
  *(_QWORD *)(v2 + 56) = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 24LL);
  if ( !v9 )
  {
    v4 = -1073741667;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(a2) = 2;
      sub_1C000D830(
        *(_QWORD *)(v7 + 600),
        a2,
        4,
        26,
        (__int64)&unk_1C001E178,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        157);
    }
    goto LABEL_85;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1704));
  v13 = v10;
  v67 = v10;
  v14 = *(_DWORD *)(v7 + 176) - 1;
  v69 = v14;
  *(_DWORD *)(v7 + 176) = v14;
  if ( v14 == 1 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0009340(*(_QWORD *)(v7 + 600), v13, v11, v12, v59, *(_QWORD *)v7, (__int64)"decremented", 1);
    sub_1C0008240(v7, &v67);
    LOBYTE(v13) = v67;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1704), v13);
  v15 = *(char **)(v7 + 80);
  v16 = 0LL;
  v17 = *(_DWORD *)(a1 + 40);
  if ( !v15 )
    goto LABEL_25;
  if ( v15 == MmBadPointer )
    goto LABEL_25;
  v18 = *(_DWORD *)(v7 + 96);
  v19 = 0;
  if ( !v18 )
    goto LABEL_25;
  while ( 1 )
  {
    v20 = &v15[352 * v19];
    if ( *(_DWORD *)v20 == v17 )
      break;
    if ( ++v19 >= v18 )
      goto LABEL_25;
  }
  v16 = &v15[352 * v19];
  if ( !v20 )
  {
LABEL_25:
    sub_1C0017360(v7, v17);
    if ( !v16 )
    {
      v4 = -1073741667;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v21 = *(_DWORD *)(a1 + 40);
        v22 = *(_QWORD *)(a1 + 96);
        v23 = *(_QWORD *)(a1 + 80);
        v63 = -1073741667;
        LODWORD(v62) = v21;
        v61 = v23;
        v24 = *(_QWORD *)(v22 + 32);
        LOBYTE(v22) = 2;
        sub_1C00145C4(*(_QWORD *)(v7 + 600), v22, 4, 27, (__int64)&unk_1C001E178, v24, v21, v61, v21, 157);
      }
      goto LABEL_85;
    }
  }
  v25 = *(_QWORD *)(v9 + 152);
  if ( v25
    && (*(_BYTE *)(v9 + 184)
     || *(_DWORD *)(v9 + 164)
     || *(_DWORD *)(v9 + 168)
     || *(_DWORD *)(v9 + 180)
     || *(_DWORD *)(v9 + 176)) )
  {
    sub_1C0013F38(
      v7,
      *(unsigned __int8 *)(v9 + 160),
      v25,
      *((unsigned __int16 *)v16 + 4),
      *((_WORD *)v16 + 5),
      *(_WORD *)(v9 + 112),
      *(_DWORD *)(v9 + 108),
      *(_DWORD *)(v9 + 164),
      *(_DWORD *)(v9 + 168),
      *(_DWORD *)(v9 + 172),
      *(_DWORD *)(v9 + 180),
      *(_DWORD *)(v9 + 176));
  }
  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v16 + 4);
  *(_QWORD *)(v9 + 136) = 0LL;
  v27 = v26;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 168));
  v28 = *(_DWORD *)(v9 + 108);
  if ( (v28 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 172));
    v28 = *(_DWORD *)(v9 + 108);
  }
  if ( (v28 & 2) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 176));
  v29 = *(_WORD *)(v9 + 112);
  if ( (v29 & 1) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 180));
    v29 = *(_WORD *)(v9 + 112);
  }
  if ( (v29 & 2) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 184));
    v29 = *(_WORD *)(v9 + 112);
  }
  if ( !v29 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 188));
  v30 = *(_QWORD *)(v9 + 56);
  if ( *(_QWORD *)(v30 + 8) != v9 + 56 || (v31 = *(_QWORD **)(v9 + 64), *v31 != v9 + 56) )
LABEL_89:
    __fastfail(3u);
  *v31 = v30;
  *(_QWORD *)(v30 + 8) = v31;
  KeReleaseSpinLock((PKSPIN_LOCK)v16 + 4, v27);
  if ( *(_BYTE *)(v9 + 118) )
  {
    for ( i = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v16 + 40); *(_DWORD *)(v9 + 120); --*((_DWORD *)v16 + 78) )
      --*(_DWORD *)(v9 + 120);
    KeReleaseSpinLock((PKSPIN_LOCK)v16 + 40, i);
  }
  v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 72));
  v34 = (_QWORD *)(v9 + 40);
  v35 = v33;
  v36 = *(_QWORD **)(v9 + 40);
  if ( v36 != (_QWORD *)(v9 + 40) )
  {
    if ( (_QWORD *)v36[1] != v34 )
      goto LABEL_89;
    v37 = *v36;
    if ( *(_QWORD **)(*v36 + 8LL) != v36 )
      goto LABEL_89;
    *v34 = v37;
    *(_QWORD *)(v37 + 8) = v34;
    v36[1] = v36;
    *v36 = v36;
    --*(_DWORD *)(v9 + 88);
    do
    {
      ExFreePoolWithTag(v36, 0);
      v36 = (_QWORD *)sub_1C001601C(v9, 0xFFFFFFFFLL);
    }
    while ( v36 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 72), v35);
  v70 = *(_QWORD *)(v9 + 8);
  v64 = *(_QWORD *)(v9 + 16);
  v66 = &v65;
  v65 = (__int64 *)&v65;
  v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 72));
  v39 = 0LL;
  v40 = &unk_1C001E8B8;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 15, (__int64)&unk_1C001E8B8);
    v40 = &unk_1C001E8B8;
  }
  v41 = (_QWORD **)(v9 + 24);
  while ( 1 )
  {
    v42 = *v41;
    if ( *v41 == v41 )
      break;
    if ( (_QWORD **)v42[1] != v41 )
      goto LABEL_89;
    v43 = (_QWORD *)*v42;
    if ( *(_QWORD **)(*v42 + 8LL) != v42 )
      goto LABEL_89;
    *v41 = v43;
    v39 = (__int64)(v42 - 21);
    v43[1] = v41;
    if ( _InterlockedExchange64(v42 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v16 + 3);
      if ( v42 != (_QWORD *)168 )
        break;
    }
    else
    {
      v42[1] = v42;
      v39 = 0LL;
      *v42 = v42;
    }
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 16, (__int64)&unk_1C001E8B8);
  for ( ; v39; v39 = sub_1C00058D8(v16, v9, v40) )
  {
    v44 = v66;
    v45 = (__int64 ***)(v39 + 168);
    if ( *v66 != (__int64 *)&v65 )
      goto LABEL_89;
    v45[1] = v66;
    *v45 = &v65;
    *v44 = v45;
    v66 = (__int64 **)v45;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 72), v38);
  v46 = v70;
  while ( 1 )
  {
    v47 = v65;
    if ( v65 == (__int64 *)&v65 )
      break;
    if ( (__int64 **)v65[1] != &v65 )
      goto LABEL_89;
    v48 = (__int64 *)*v65;
    if ( *(__int64 **)(*v65 + 8) != v65 )
      goto LABEL_89;
    v65 = (__int64 *)*v65;
    v49 = (_IRP *)(v47 - 21);
    v48[1] = (__int64)&v65;
    *((_DWORD *)v47 - 30) = -1073741667;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v63 = -1073741667;
      v62 = v47 - 21;
      v50 = *(_QWORD *)(v64 + 64);
      v61 = *(_QWORD *)(v64 + 48);
      v51 = *(_QWORD *)(v46 + 600);
      LODWORD(v60) = *(_DWORD *)(v64 + 8);
      v52 = *(_QWORD *)(v50 + 32);
      LOBYTE(v50) = 4;
      sub_1C0005FC0(v51, v50, 5, 11, (__int64)&unk_1C001E668, v52, v60, v61, (char)v62, 157);
    }
    IofCompleteRequest(v49, 0);
  }
  v53 = *(void **)(v9 + 152);
  if ( v53 )
  {
    ExFreePoolWithTag(v53, 0);
    *(_QWORD *)(v9 + 152) = 0LL;
  }
  ExFreePoolWithTag((PVOID)v9, 0);
  if ( !v69 )
    sub_1C0032654(v7);
  v2 = v68;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C00022E0(
      *(_QWORD *)(v7 + 600),
      v54,
      v55,
      v56,
      v59,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v68,
      *(_DWORD *)(a1 + 168),
      *(_DWORD *)(v7 + 176),
      *(_DWORD *)(a1 + 180),
      *(_DWORD *)(a1 + 184),
      *(_DWORD *)(a1 + 188));
LABEL_85:
  *(_DWORD *)(v2 + 48) = v4;
  IofCompleteRequest((PIRP)v2, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v57) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v57, 4, 29, (__int64)&unk_1C001E178);
  }
  return v4;
}
