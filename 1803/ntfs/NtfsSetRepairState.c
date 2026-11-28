/*
 * XREFs of NtfsSetRepairState @ 0x1C0049F6C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0027670 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004AEA8 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int16 *v9; // rax
  __int16 v10; // si
  __int64 v11; // r8
  __int64 v12; // r9
  __int16 v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r8
  KIRQL v17; // al
  int v18; // edx
  unsigned int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // r14d
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v28; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v29[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 NewIrql; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp+18h]
  __int64 v32; // [rsp+A8h] [rbp+20h] BYREF

  v31 = 0;
  v32 = 0LL;
  v28 = 0LL;
  NewIrql = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v6 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3017996LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3017998LL;
LABEL_70:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v9 = *(__int16 **)(a2 + 24);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018011LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018012LL;
      goto LABEL_70;
    }
    return v7;
  }
  v10 = *v9;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v32, v29, (__int64)&v28, (__int64)&NewIrql, 0);
  if ( !NewIrql || (*(_WORD *)(NewIrql + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018024LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018026LL;
      goto LABEL_70;
    }
    return v7;
  }
  if ( (v10 & 6) == 0 )
  {
    if ( (v10 & 0x19) != v10 )
      goto LABEL_58;
    if ( (v10 & 0x10) != 0 )
    {
      if ( (dword_1C0087210 & 0x10000) == 0 )
        goto LABEL_58;
      v13 = v10 & 1;
      if ( (v10 & 1) != 0 )
        goto LABEL_58;
    }
    else
    {
      v13 = v10 & 1;
    }
    if ( (v10 & 7) != 5 && ((v10 & 0xE) == 0 || (v10 & 1) != 0) && (!v13 || (dword_1C0087210 & 0x4000) == 0) )
    {
      LOBYTE(v11) = 1;
      v14 = v32;
      NtfsAcquireSharedVcb(a1, v32, v11);
      v15 = *(_DWORD *)(v14 + 4);
      if ( (v15 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018083LL);
        v31 = -1073741202;
        goto LABEL_34;
      }
      if ( (v15 & 0x2000000) != 0 && v10 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_33:
          v31 = -1073741662;
LABEL_34:
          v14 = v32;
          goto LABEL_54;
        }
        v16 = 3018091LL;
LABEL_32:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v16);
        goto LABEL_33;
      }
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 5216));
      LOBYTE(NewIrql) = v17;
      v18 = *(_DWORD *)(v14 + 5244);
      if ( (v10 & 0x10) != 0 )
        v19 = v18 | 0x200;
      else
        v19 = v18 & 0xFFFFFDFF;
      *(_DWORD *)(v14 + 5244) = v19;
      if ( v13 )
      {
        v20 = v19 | 2;
        *(_DWORD *)(v14 + 5244) = v20;
        if ( (v10 & 2) != 0 )
        {
          v21 = v20 | 0x20;
          *(_DWORD *)(v14 + 5244) = v21;
          if ( (v10 & 4) != 0 )
            v22 = v21 | 0x100;
          else
            v22 = v21 & 0xFFFFFEFF;
        }
        else
        {
          v22 = v20 & 0xFFFFFEDF;
        }
      }
      else
      {
        v22 = v19 & 0xFFFFFEDD;
      }
      *(_DWORD *)(v14 + 5244) = v22;
      if ( (v10 & 8) != 0 )
        v23 = v22 | 8;
      else
        v23 = v22 & 0xFFFFFFF7;
      *(_DWORD *)(v14 + 5244) = v23;
      if ( v18 == v23 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 5216), v17);
      }
      else
      {
        v24 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v14, 0, 0);
        KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 5216), NewIrql);
        if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_33;
          v16 = 3018171LL;
          goto LABEL_32;
        }
        LOBYTE(v25) = 1;
        NtfsUpdateRepairConfigurationFlags(a1, v24, v25);
        NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v24 & 0x1F, 0LL);
      }
LABEL_54:
      ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
      if ( NtfsStatusDebugFlags && v31 )
        NtfsStatusTraceAndDebugInternal(a1, v31, 3018194LL);
      v7 = v31;
      LOBYTE(v26) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v31, v26, (v31 & 0x80000000) == 0);
      return v7;
    }
LABEL_58:
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018069LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018070LL;
      goto LABEL_70;
    }
    return v7;
  }
  v7 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 3018037LL);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 3018038LL;
    goto LABEL_70;
  }
  return v7;
}
