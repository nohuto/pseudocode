/*
 * XREFs of NtfsOpenSystemFile @ 0x1C015C2C0
 * Callers:
 *     NtfsUpgradeAttributeDefTable @ 0x1C0159F74 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreatePrerestartScb @ 0x1C015C858 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsOpenSystemFile(__int64 a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  int v7; // r15d
  __int64 *v9; // r12
  __int64 v10; // r14
  _UNICODE_STRING *v11; // rax
  __int16 v12; // cx
  int v13; // r9d
  bool v14; // sf
  signed __int64 v15; // rsi
  volatile signed __int32 *v16; // r15
  int v17; // eax
  volatile signed __int32 v18; // r8d
  __int64 v19; // rsi
  volatile signed __int32 v20; // edx
  signed __int64 v21; // r9
  bool v22; // zf
  signed __int64 v23; // r15
  __int64 v24; // rcx
  bool v25; // zf
  signed __int64 v26; // rbx
  __int64 result; // rax
  __int64 PrerestartScb; // [rsp+48h] [rbp-70h]
  __int64 v29; // [rsp+50h] [rbp-68h] BYREF
  volatile signed __int32 *v30; // [rsp+58h] [rbp-60h]
  _UNICODE_STRING *v31; // [rsp+60h] [rbp-58h]
  _UNICODE_STRING v32; // [rsp+68h] [rbp-50h] BYREF

  v7 = a4;
  v9 = a2;
  v10 = a1;
  PrerestartScb = *a2;
  v29 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v32.Length = 0LL;
  v32.Buffer = 0LL;
  v31 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&v32, L"$Bad");
    v11 = &v32;
    v31 = &v32;
  }
  if ( !PrerestartScb )
  {
    WORD2(v29) = 0;
    LODWORD(v29) = v7;
    v12 = 1;
    if ( v7 )
      v12 = v7;
    HIWORD(v29) = v12;
    PrerestartScb = NtfsCreatePrerestartScb(v10, a3, (unsigned int)&v29, a6, (__int64)v11, 0, 0);
    NtfsAcquireExclusiveScbEx(v10, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( !a5 )
  {
    NtfsUpdateScbFromAttribute(v10, PrerestartScb, 0LL);
    if ( *(_QWORD *)(PrerestartScb + 32) > *(_QWORD *)(PrerestartScb + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        v10,
        2,
        4594619,
        v13,
        *(_QWORD *)(PrerestartScb + 168) + 8LL,
        *(_QWORD *)(PrerestartScb + 168),
        0);
      NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x10200461BBBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 4594619LL);
      NtfsRaiseStatusInternal(
        v10,
        -1073741566,
        *(_QWORD *)(PrerestartScb + 168) + 8,
        *(_QWORD *)(PrerestartScb + 168),
        4594619LL);
    }
    goto LABEL_11;
  }
  v15 = -*(_DWORD *)(a3 + 356) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 356) - 1);
  v16 = (volatile signed __int32 *)(PrerestartScb + 184);
  v30 = (volatile signed __int32 *)(PrerestartScb + 184);
  v17 = *(_DWORD *)(PrerestartScb + 184);
  if ( (v17 & 0x20000) != 0 && *(_QWORD *)(PrerestartScb + 24) > v15 && *(_QWORD *)(PrerestartScb + 448) > v15 )
  {
    if ( (v17 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4594628LL);
    *(_QWORD *)(PrerestartScb + 448) = v15;
  }
  *(_QWORD *)(PrerestartScb + 24) = v15;
  if ( (*v16 & 0x20000) != 0 && *(_QWORD *)(PrerestartScb + 32) < a5 )
  {
    v19 = *(_QWORD *)(PrerestartScb + 448);
    if ( a5 < v19 )
      v19 = a5;
    if ( v19 > *(_QWORD *)(PrerestartScb + 40) )
    {
      if ( (*v16 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4594629LL);
      v20 = *v16;
      if ( (*v16 & 0x20000) == 0 )
        goto LABEL_62;
      v21 = *(_QWORD *)(PrerestartScb + 448);
      if ( v21 >= v19 )
      {
        if ( *(_QWORD *)(PrerestartScb + 40) <= v19 )
          goto LABEL_62;
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) )
        {
          if ( v19 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v20 & 0x200) != 0 && v21 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4594629LL);
            *(_QWORD *)(PrerestartScb + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v23 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v23 < v21 )
            {
              if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4594629LL);
              *(_QWORD *)(PrerestartScb + 448) = v23;
            }
            v16 = v30;
          }
          goto LABEL_62;
        }
        if ( (v20 & 0x200) == 0 )
        {
LABEL_50:
          *(_QWORD *)(PrerestartScb + 448) = v19;
LABEL_62:
          *(_QWORD *)(PrerestartScb + 40) = v19;
          goto LABEL_21;
        }
        v22 = v21 == v19;
      }
      else
      {
        v22 = (*v16 & 0x200) == 0;
      }
      if ( !v22 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4594629LL);
      goto LABEL_50;
    }
  }
LABEL_21:
  *(_QWORD *)(PrerestartScb + 32) = a5;
  if ( (*v16 & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4594630LL);
  v18 = *v16;
  if ( (*v16 & 0x20000) == 0 )
    goto LABEL_23;
  v24 = *(_QWORD *)(PrerestartScb + 448);
  if ( v24 < a5 )
  {
    v25 = (*v16 & 0x200) == 0;
    goto LABEL_85;
  }
  if ( *(_QWORD *)(PrerestartScb + 40) > a5 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
    {
      v26 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v26 < v24 )
      {
        if ( (v18 & 0x200) != 0 && v24 != v26 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4594630LL);
        *(_QWORD *)(PrerestartScb + 448) = v26;
      }
      goto LABEL_23;
    }
    if ( (v18 & 0x200) == 0 )
      goto LABEL_88;
    v25 = v24 == a5;
LABEL_85:
    if ( !v25 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4594630LL);
LABEL_88:
    *(_QWORD *)(PrerestartScb + 448) = a5;
  }
LABEL_23:
  *(_QWORD *)(PrerestartScb + 40) = a5;
  v10 = a1;
  v9 = a2;
  if ( (*v16 & 0x20) == 0 )
    _InterlockedOr(v16, 0x20u);
  v7 = a4;
LABEL_11:
  if ( a6 != 160 )
  {
    if ( (*(_DWORD *)(PrerestartScb + 184) & 0x80000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(PrerestartScb + 184), 0xFFF7FFFF);
    v14 = *(__int16 *)(PrerestartScb + 444) < 0;
    *(_WORD *)(PrerestartScb + 444) &= 0xFF00u;
    if ( !v14 )
    {
      *(_DWORD *)(PrerestartScb + 436) = 0;
      *(_BYTE *)(PrerestartScb + 446) = 0;
    }
  }
  if ( v7 == 3 || v7 == 8 )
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
