/*
 * XREFs of sub_1C00168B8 @ 0x1C00168B8
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000AF14 @ 0x1C000AF14 (sub_1C000AF14.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0014444 @ 0x1C0014444 (sub_1C0014444.c)
 *     sub_1C00145C4 @ 0x1C00145C4 (sub_1C00145C4.c)
 *     sub_1C0017634 @ 0x1C0017634 (sub_1C0017634.c)
 *     sub_1C0017720 @ 0x1C0017720 (sub_1C0017720.c)
 *     sub_1C001815C @ 0x1C001815C (sub_1C001815C.c)
 *     sub_1C00182BC @ 0x1C00182BC (sub_1C00182BC.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 */

__int64 __fastcall sub_1C00168B8(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  _QWORD *v6; // r13
  __int64 v8; // r14
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rbx
  __int64 v14; // rdi
  unsigned int *v15; // rdi
  _WORD *v16; // rcx
  __int16 v17; // bp
  _BYTE *v18; // r8
  unsigned int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  unsigned int v25; // ebp
  _BYTE *v26; // rax
  unsigned __int8 v27; // bl
  __int64 v28; // rax
  int v29; // r8d
  int v30; // r9d
  __int64 v31; // rcx
  unsigned int v32; // r10d
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // ax
  _QWORD *PoolWithTag; // rax
  int v36; // r8d
  int v37; // r9d
  void *v38; // r15
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // edx
  int BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  _BYTE *v44; // [rsp+60h] [rbp-48h]
  char v45; // [rsp+B0h] [rbp+8h]

  v6 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)a2, 8, 21, (__int64)&unk_1C001E198);
  }
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v9 = -1073741808;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v10 = *(_QWORD *)(a1 + 96);
      v11 = *(_QWORD *)(v10 + 32);
      LOBYTE(v10) = 2;
      sub_1C000D830(
        *(_QWORD *)(v8 + 600),
        v10,
        8,
        22,
        (__int64)&unk_1C001E198,
        v11,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        16);
    }
    sub_1C0017720(v8);
    goto LABEL_97;
  }
  v13 = v6[23];
  v14 = *(_QWORD *)(v13 + 48);
  if ( !v14 || (v15 = *(unsigned int **)(v14 + 24)) == 0LL )
  {
    v9 = -1073741727;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(a2) = 2;
      sub_1C000D830(
        *(_QWORD *)(v8 + 600),
        (_DWORD)a2,
        8,
        23,
        (__int64)&unk_1C001E198,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        97);
    }
    v24 = "FsContext NULL";
    v23 = 0LL;
    goto LABEL_96;
  }
  v16 = (_WORD *)sub_1C000AE40(v8, *v15);
  if ( !v16 )
  {
    v9 = -1073741667;
    goto LABEL_97;
  }
  v17 = 0;
  switch ( a3 )
  {
    case 0xB0191u:
      v17 = v16[12];
      v18 = (_BYTE *)v6[3];
      v19 = *(_DWORD *)(v13 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v15 + 45);
      break;
    case 0xB0192u:
      v17 = v16[12];
      v18 = 0LL;
      v22 = v6[1];
      if ( v22 )
      {
        if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
          v18 = *(_BYTE **)(v22 + 24);
        else
          v18 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      v19 = *(_DWORD *)(v13 + 8);
      _InterlockedIncrement((volatile signed __int32 *)v15 + 44);
      break;
    case 0xB0195u:
      v17 = v16[11];
      v18 = (_BYTE *)v6[3];
      v19 = *(_DWORD *)(v13 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v15 + 42);
      break;
    default:
      v18 = 0LL;
      if ( a3 == 721314 )
      {
        v17 = v16[10];
        v21 = v6[1];
        if ( v21 )
        {
          if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
            v18 = *(_BYTE **)(v21 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v19 = *(_DWORD *)(v13 + 8);
        _InterlockedIncrement((volatile signed __int32 *)v15 + 41);
      }
      else if ( a3 == 721318 )
      {
        v17 = v16[11];
        v20 = v6[1];
        if ( v20 )
        {
          if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
            v18 = *(_BYTE **)(v20 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v19 = *(_DWORD *)(v13 + 8);
        _InterlockedIncrement((volatile signed __int32 *)v15 + 43);
      }
      else
      {
        v19 = 0;
      }
      break;
  }
  if ( !v17 )
  {
    v9 = -1073741808;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v12) = 3;
      sub_1C00145C4(
        *(_QWORD *)(v8 + 600),
        v12,
        8,
        24,
        (__int64)&unk_1C001E198,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        a3,
        16);
    }
    v23 = *v15;
    v24 = "Report length zero";
LABEL_96:
    sub_1C0017634(v8, a3, v23, v24);
    goto LABEL_97;
  }
  if ( !v18 || !v19 )
  {
    sub_1C0017634(v8, a3, *v15, "Report length zero");
    v9 = -1073741592;
    goto LABEL_97;
  }
  v25 = v19 - 1;
  v26 = v18 + 1;
  v27 = **(_BYTE **)(v8 + 104) != 0 ? *v18 : 0;
  v45 = v27;
  if ( **(_BYTE **)(v8 + 104) )
    v26 = v18;
  v44 = v26;
  if ( **(_BYTE **)(v8 + 104) )
    v25 = v19;
  v28 = sub_1C000AF14(v8, v27);
  v31 = v28;
  if ( !v28 )
  {
    v9 = -1073741811;
    goto LABEL_97;
  }
  v32 = *v15;
  if ( *(unsigned __int8 *)(v28 + 1) != *v15 )
  {
    v9 = -1073741808;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v12) = 3;
      sub_1C00145C4(
        *(_QWORD *)(v8 + 600),
        v12,
        8,
        25,
        (__int64)&unk_1C001E198,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v45,
        16);
      v32 = *v15;
    }
    v24 = "Mismatch collection number";
    v23 = v32;
    goto LABEL_96;
  }
  switch ( a3 )
  {
    case 0xB0191u:
      v34 = *(_WORD *)(v28 + 6);
LABEL_68:
      if ( !v34 )
        goto LABEL_59;
      v12 = v34;
      if ( v25 < v34 )
        goto LABEL_59;
      v25 = v34;
      goto LABEL_60;
    case 0xB0192u:
      v33 = *(_WORD *)(v28 + 6);
      break;
    case 0xB0195u:
      v34 = *(_WORD *)(v28 + 4);
      goto LABEL_68;
    case 0xB01A2u:
      v33 = *(_WORD *)(v28 + 2);
      break;
    case 0xB01A6u:
      v33 = *(_WORD *)(v28 + 4);
      break;
    default:
      goto LABEL_60;
  }
  if ( !v33 || v25 < v33 )
LABEL_59:
    v31 = 0LL;
LABEL_60:
  if ( !v31 )
  {
    v9 = -1073741811;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      sub_1C001815C(
        *(_QWORD *)(v8 + 600),
        v12,
        v29,
        v30,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v25,
        a3);
      v32 = *v15;
    }
    sub_1C0017634(v8, a3, v32, "Buffer size invalid");
    goto LABEL_97;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x43646948u);
  v38 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = -1073741670;
    goto LABEL_97;
  }
  PoolWithTag[1] = 0LL;
  *PoolWithTag = v44;
  *((_DWORD *)PoolWithTag + 2) = v25;
  *((_BYTE *)PoolWithTag + 12) = v27;
  v39 = v6[23];
  v6[14] = PoolWithTag;
  *(_BYTE *)(v39 - 72) = 15;
  *(_DWORD *)(v39 - 48) = a3;
  if ( a3 == 721297 )
    goto LABEL_80;
  if ( a3 != 721298 )
  {
    if ( a3 != 721301 )
    {
      if ( a3 != 721314 && a3 != 721318 )
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          LOBYTE(v12) = 2;
          sub_1C0014444(
            *(_QWORD *)(v8 + 600),
            v12,
            8,
            27,
            (__int64)&unk_1C001E198,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            a3);
        }
        goto LABEL_81;
      }
      goto LABEL_79;
    }
LABEL_80:
    *(_DWORD *)(v39 - 56) = 16;
    goto LABEL_81;
  }
LABEL_79:
  *(_DWORD *)(v39 - 64) = 16;
LABEL_81:
  v40 = *((_QWORD *)v15 + 17);
  if ( v40 )
  {
    IoIncrementKeepAliveCount(*((_QWORD *)v15 + 12));
    _InterlockedIncrement((volatile signed __int32 *)v15 + 36);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C00182BC(
      *(_QWORD *)(v8 + 600),
      v40,
      v36,
      v37,
      BugCheckOnFailure,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v27,
      a3,
      (char)v6);
  v9 = sub_1C002FA50(*(_QWORD *)v8, v6);
  if ( v9 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v41) = 3;
    sub_1C000D830(
      *(_QWORD *)(v8 + 600),
      v41,
      8,
      29,
      (__int64)&unk_1C001E198,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v9);
  }
  if ( *((_QWORD *)v15 + 17) )
  {
    IoDecrementKeepAliveCount(*((_QWORD *)v15 + 12));
    _InterlockedDecrement((volatile signed __int32 *)v15 + 36);
  }
  ExFreePoolWithTag(v38, 0);
  *a4 = 0;
LABEL_97:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v12) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v12, 8, 30, (__int64)&unk_1C001E198);
  }
  return (unsigned int)v9;
}
