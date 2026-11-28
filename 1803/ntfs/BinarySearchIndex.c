/*
 * XREFs of BinarySearchIndex @ 0x1C00D4E60
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v5; // r14
  _BYTE *PoolWithTag; // r13
  int v7; // r11d
  __int64 v10; // rcx
  unsigned int v11; // ebp
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  char *v14; // rsi
  __int64 v15; // rdi
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  int v18; // edi
  __int64 v19; // rbp
  __int64 v20; // r14
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rax
  unsigned int v24; // r11d
  __int64 v25; // rsi
  __int64 (__fastcall *v26)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 v27; // dx
  __int64 v28; // r8
  unsigned __int16 v29; // cx
  unsigned int v30; // r12d
  unsigned int v31; // r12d
  __int64 v32; // r15
  __int64 v33; // r14
  unsigned __int16 *v34; // r10
  unsigned int v35; // r9d
  unsigned __int16 v36; // r8
  int v37; // eax
  unsigned __int16 v38; // cx
  __int64 v39; // rbx
  __int64 v41; // rbx
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  _QWORD v46[3]; // [rsp+78h] [rbp-470h] BYREF
  _BYTE Src[1024]; // [rsp+90h] [rbp-458h] BYREF

  v5 = *(unsigned int **)(a4 + 16);
  PoolWithTag = Src;
  v7 = a1;
  v10 = *v5;
  v11 = 128;
  v12 = v5[1];
  v13 = (unsigned __int64)v5 + v10;
  v14 = (char *)v5 + v12;
  if ( (unsigned int)v10 >= (unsigned int)v12 )
  {
    NtfsAttachCorruption_IndexAttribute(
      v7,
      2,
      1317152,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C00141920LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317152LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317152LL);
  }
  v15 = 0LL;
  while ( v13 < (unsigned __int64)v14 )
  {
    while ( (unsigned int)v15 < v11 )
    {
      *(_QWORD *)&PoolWithTag[8 * v15] = v13;
      v16 = *(_WORD *)(v13 + 8);
      if ( !v16 )
      {
        if ( PoolWithTag != Src )
          ExFreePoolWithTag(PoolWithTag, 0);
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a3, a4, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317205LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317205LL);
      }
      v15 = (unsigned int)(v15 + 1);
      v13 += v16;
      if ( v13 >= (unsigned __int64)v14 )
        goto LABEL_7;
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1317229,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E0014196DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317229LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317229LL);
    }
    v11 = v5[2] / 0x18 + 2;
    v43 = 8LL * v11;
    if ( v43 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1317242LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v43, 0x4946744Eu);
    memmove(PoolWithTag, Src, 0x400uLL);
  }
LABEL_7:
  v17 = a2;
  v18 = v15 - 1;
  v19 = 0LL;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    if ( v18 )
    {
      do
      {
        v41 = (unsigned int)v19 + ((unsigned int)(v18 - v19) >> 1);
        v42 = *(_QWORD *)&PoolWithTag[8 * v41];
        v46[1] = v42 + 16;
        LODWORD(v46[0]) = *(unsigned __int16 *)(v42 + 10);
        if ( (*(_BYTE *)(v42 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, _QWORD *, _QWORD))(v17 + 648))(a5, v46, *(_QWORD *)(v17 + 656)) != 1 )
        {
          v18 = v19 + ((unsigned int)(v18 - v19) >> 1);
        }
        else
        {
          v19 = (unsigned int)(v41 + 1);
        }
        v17 = a2;
      }
      while ( (_DWORD)v19 != v18 );
    }
  }
  else if ( v18 )
  {
    v20 = a5;
    while ( 1 )
    {
      v21 = (unsigned int)v19 + ((unsigned int)(v18 - v19) >> 1);
      v22 = *(_QWORD *)&PoolWithTag[8 * v21];
      if ( (*(_BYTE *)(v22 + 12) & 2) != 0 )
        goto LABEL_33;
      v23 = *(_QWORD *)(a1 + 64);
      v24 = *(_DWORD *)(v23 + 764);
      v25 = *(_QWORD *)(v23 + 768);
      v26 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v17 + 656));
      if ( v26 == NtfsFileCompareValues )
        break;
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))v26)(v25, v24, v20);
LABEL_32:
      if ( v37 == 1 )
      {
        v19 = (unsigned int)(v21 + 1);
        goto LABEL_34;
      }
LABEL_33:
      v18 = v19 + ((unsigned int)(v18 - v19) >> 1);
LABEL_34:
      v17 = a2;
      if ( (_DWORD)v19 == v18 )
        goto LABEL_35;
    }
    v27 = 2 * *(unsigned __int8 *)(v22 + 80);
    v28 = a5 + 66;
    v29 = 2 * *(unsigned __int8 *)(a5 + 64);
    v46[0] = a5 + 66;
    v30 = v29;
    if ( v29 >= v27 )
      v30 = v27;
    v31 = v30 >> 1;
    v32 = 0LL;
    if ( v31 )
    {
      v33 = v22 + 16 - a5;
      v34 = (unsigned __int16 *)(a5 + 66);
      while ( 1 )
      {
        v35 = *(unsigned __int16 *)((char *)v34 + v33);
        v36 = *v34;
        if ( v35 < v24 )
          LOWORD(v35) = *(_WORD *)(v25 + 2LL * (unsigned __int16)v35);
        if ( v36 < v24 )
          v36 = *(_WORD *)(v25 + 2LL * v36);
        if ( v36 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v36) & 8) != 0 )
          break;
        if ( v36 > (unsigned __int16)v35 )
          goto LABEL_30;
        if ( v36 < (unsigned __int16)v35 )
          break;
        v32 = (unsigned int)(v32 + 1);
        ++v34;
        if ( (unsigned int)v32 >= v31 )
        {
          v28 = v46[0];
          goto LABEL_25;
        }
      }
    }
    else
    {
LABEL_25:
      if ( v29 > v27 )
      {
        v38 = *(_WORD *)(v28 + 2 * v32);
        if ( v38 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v38) & 8) != 0 )
          v37 = -1;
        else
LABEL_30:
          v37 = 1;
        goto LABEL_31;
      }
      if ( v29 >= v27 )
      {
        v37 = 0;
LABEL_31:
        v20 = a5;
        goto LABEL_32;
      }
    }
    v37 = -1;
    goto LABEL_31;
  }
LABEL_35:
  v39 = *(_QWORD *)&PoolWithTag[8 * v19];
  if ( PoolWithTag != Src )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v39;
}
