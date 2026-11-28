/*
 * XREFs of NtfsOpenSystemFile @ 0x1C013E918
 * Callers:
 *     NtfsUpdateAttributeTable @ 0x1C01396C0 (NtfsUpdateAttributeTable.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreatePrerestartScb @ 0x1C013EE3C (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsOpenSystemFile(__int64 a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 *v9; // r12
  __int64 v10; // r15
  _UNICODE_STRING *v11; // rax
  __int16 v12; // cx
  int v13; // r9d
  volatile signed __int32 *v14; // r14
  bool v15; // sf
  int v16; // eax
  volatile signed __int32 v17; // edx
  __int64 v18; // rsi
  volatile signed __int32 v19; // edx
  signed __int64 v20; // r9
  bool v21; // zf
  signed __int64 v22; // r14
  __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // rbx
  __int64 result; // rax
  __int64 PrerestartScb; // [rsp+58h] [rbp-50h]
  int v28; // [rsp+60h] [rbp-48h] BYREF
  __int16 v29; // [rsp+64h] [rbp-44h]
  __int16 v30; // [rsp+66h] [rbp-42h]
  volatile signed __int32 *v31; // [rsp+68h] [rbp-40h]
  _UNICODE_STRING v32; // [rsp+70h] [rbp-38h] BYREF

  v9 = a2;
  v10 = a1;
  PrerestartScb = *a2;
  if ( a4 == 8 )
    RtlInitUnicodeString(&v32, L"$Bad");
  v11 = &v32;
  if ( a4 != 8 )
    v11 = 0LL;
  if ( !PrerestartScb )
  {
    v29 = 0;
    v28 = a4;
    v12 = 1;
    if ( a4 )
      v12 = a4;
    v30 = v12;
    PrerestartScb = NtfsCreatePrerestartScb(v10, a3, (unsigned int)&v28, a6, (__int64)v11, 0, 0);
    NtfsAcquireExclusiveScbEx(v10, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( a5 )
  {
    *(_QWORD *)(PrerestartScb + 24) = -*(_DWORD *)(a3 + 348) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 348) - 1);
    v14 = (volatile signed __int32 *)(PrerestartScb + 184);
    v31 = (volatile signed __int32 *)(PrerestartScb + 184);
    v16 = *(_DWORD *)(PrerestartScb + 184);
    if ( (v16 & 0x20000) == 0 || *(_QWORD *)(PrerestartScb + 32) >= a5 )
      goto LABEL_21;
    v18 = *(_QWORD *)(PrerestartScb + 448);
    if ( a5 < v18 )
      v18 = a5;
    if ( v18 <= *(_QWORD *)(PrerestartScb + 40) )
    {
LABEL_21:
      *(_QWORD *)(PrerestartScb + 32) = a5;
      if ( (*v14 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1191819LL);
      v17 = *v14;
      if ( (*v14 & 0x20000) == 0 )
        goto LABEL_23;
      v23 = *(_QWORD *)(PrerestartScb + 448);
      if ( v23 >= a5 )
      {
        if ( *(_QWORD *)(PrerestartScb + 40) <= a5 )
        {
LABEL_23:
          *(_QWORD *)(PrerestartScb + 40) = a5;
          _InterlockedOr(v14, 0x20u);
          v10 = a1;
          v9 = a2;
          goto LABEL_14;
        }
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v25 < v23 )
          {
            if ( (v17 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191819LL);
            *(_QWORD *)(PrerestartScb + 448) = v25;
          }
          goto LABEL_23;
        }
        if ( (v17 & 0x200) == 0 )
        {
LABEL_79:
          *(_QWORD *)(PrerestartScb + 448) = a5;
          goto LABEL_23;
        }
        v24 = v23 == a5;
      }
      else
      {
        v24 = (*v14 & 0x200) == 0;
      }
      if ( !v24 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191819LL);
      goto LABEL_79;
    }
    if ( (v16 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1191818LL);
    v19 = *v14;
    if ( (*v14 & 0x20000) != 0 )
    {
      v20 = *(_QWORD *)(PrerestartScb + 448);
      if ( v20 < v18 )
      {
        v21 = (*v14 & 0x200) == 0;
        goto LABEL_56;
      }
      if ( *(_QWORD *)(PrerestartScb + 40) > v18 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) )
        {
          if ( v18 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v19 & 0x200) != 0 && v20 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191818LL);
            *(_QWORD *)(PrerestartScb + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v22 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v22 < v20 )
            {
              if ( (v19 & 0x200) != 0 && v20 != v22 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191818LL);
              *(_QWORD *)(PrerestartScb + 448) = v22;
            }
            v14 = v31;
          }
          goto LABEL_60;
        }
        if ( (v19 & 0x200) == 0 )
          goto LABEL_59;
        v21 = v20 == v18;
LABEL_56:
        if ( !v21 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1191818LL);
LABEL_59:
        *(_QWORD *)(PrerestartScb + 448) = v18;
      }
    }
LABEL_60:
    *(_QWORD *)(PrerestartScb + 40) = v18;
    goto LABEL_21;
  }
  NtfsUpdateScbFromAttribute(v10, PrerestartScb, 0LL, a4);
  if ( *(_QWORD *)(PrerestartScb + 32) > *(_QWORD *)(PrerestartScb + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v10,
      2,
      1191808,
      v13,
      *(_QWORD *)(PrerestartScb + 168) + 8LL,
      *(_QWORD *)(PrerestartScb + 168),
      0);
    NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x10200122F80LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1191808LL);
    NtfsRaiseStatusInternal(
      v10,
      -1073741566,
      *(_QWORD *)(PrerestartScb + 168) + 8,
      *(_QWORD *)(PrerestartScb + 168),
      1191808LL);
  }
  v14 = (volatile signed __int32 *)(PrerestartScb + 184);
LABEL_14:
  if ( a6 != 160 )
  {
    _InterlockedAnd(v14, 0xFFF7FFFF);
    v15 = *(__int16 *)(PrerestartScb + 444) < 0;
    *(_WORD *)(PrerestartScb + 444) &= 0xFF00u;
    if ( !v15 )
    {
      *(_DWORD *)(PrerestartScb + 436) = 0;
      *(_BYTE *)(PrerestartScb + 446) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*(_QWORD *)(PrerestartScb + 264) )
    {
      NtfsIncrementCloseCounts(PrerestartScb, 1, 0);
      *(_QWORD *)(PrerestartScb + 264) = 1LL;
    }
  }
  else
  {
    NtfsCreateInternalAttributeStream(v10, PrerestartScb, 1, 0, 0LL, 0LL);
  }
  result = PrerestartScb;
  *v9 = PrerestartScb;
  return result;
}
