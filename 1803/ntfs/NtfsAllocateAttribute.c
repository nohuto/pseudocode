/*
 * XREFs of NtfsAllocateAttribute @ 0x1C00ED0C0
 * Callers:
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C000DA64 (NtfsConditionallyUpdateQuota.c)
 *     NtfsSnapshotScbInternal @ 0x1C0019B50 (NtfsSnapshotScbInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateClusters @ 0x1C00B8384 (NtfsAllocateClusters.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsAllocateAttribute(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        _QWORD *a9)
{
  __int64 v11; // r13
  int v12; // edx
  _QWORD *v13; // r12
  char v14; // r14
  int v15; // edx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rsi
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // rdx
  char AttributeWithAllocation; // al
  __int64 v23; // rcx
  char v24; // r15
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  signed __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned int v36; // r8d
  __int64 v37; // [rsp-20h] [rbp-C0h] BYREF
  _QWORD v38[12]; // [rsp+40h] [rbp-60h] BYREF
  char v39; // [rsp+A0h] [rbp+0h]
  char v40; // [rsp+A1h] [rbp+1h]
  int v41; // [rsp+A4h] [rbp+4h]
  __int64 v42; // [rsp+A8h] [rbp+8h]
  __int64 v43; // [rsp+B0h] [rbp+10h] BYREF
  int v44[2]; // [rsp+B8h] [rbp+18h]
  _QWORD v45[2]; // [rsp+C0h] [rbp+20h] BYREF

  v45[1] = a4;
  v41 = a3;
  *(_QWORD *)v44 = a1;
  v11 = *(_QWORD *)(a2 + 168);
  v42 = v11;
  v43 = *(int *)(*(_QWORD *)(v11 + 88) + 352LL);
  if ( a3 == 128 )
  {
    v12 = *(_DWORD *)(a2 + 436);
    if ( v12 )
    {
      v33 = v12 - 1;
      v34 = -v12;
    }
    else
    {
      if ( (a5 & 0x80FF) == 0 )
        goto LABEL_4;
      v35 = *(_QWORD *)(a2 + 176);
      v36 = *(_DWORD *)(v35 + 4728);
      if ( v36 >= 16 << *(_DWORD *)(v35 + 480) )
        v36 = 16 << *(_DWORD *)(v35 + 480);
      v33 = (int)(v36 - 1);
      v34 = -v36;
    }
    a8 = v34 & (a8 + v33);
  }
LABEL_4:
  v13 = a9;
  if ( a9 )
  {
    v14 = 1;
    v39 = 1;
  }
  else
  {
    v39 = 0;
    v13 = v38;
    if ( &v37 == (__int64 *)-96LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225626LL, 67164LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 67164LL);
    }
    memset(v38, 0, 0x58uLL);
    v14 = 1;
  }
  v15 = *(_DWORD *)(a2 + 184);
  if ( (v15 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
      *(_QWORD *)(a2 + 448) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v25 = v15 & 0x20000;
    if ( v25 && *(__int64 *)(a2 + 32) < 0 )
    {
      v26 = *(_QWORD *)(a2 + 448);
      v27 = 0LL;
      if ( v26 <= 0 )
        v27 = *(_QWORD *)(a2 + 448);
      v28 = *(_QWORD *)(a2 + 40);
      if ( v27 > v28 )
      {
        if ( v26 >= v27 )
        {
          if ( v28 > v27 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v27 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = v27;
            }
            else
            {
              v29 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v29 < v26 )
                *(_QWORD *)(a2 + 448) = v29;
            }
          }
        }
        else
        {
          *(_QWORD *)(a2 + 448) = v27;
        }
        *(_QWORD *)(a2 + 40) = v27;
      }
    }
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( v25 )
    {
      v30 = *(_QWORD *)(a2 + 448);
      if ( v30 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v30 > 0) )
        *(_QWORD *)(a2 + 448) = 0LL;
    }
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  NtfsSnapshotScbInternal(a1, a2, 1);
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x220u);
  v16 = *(_QWORD *)(v11 + 88);
  v17 = v41;
  if ( v11 == *(_QWORD *)(*(_QWORD *)(v16 + 48) + 168LL) )
  {
    v31 = a8;
    if ( v41 == 32 )
      v31 = 0x40000LL;
    a8 = v31;
  }
  v18 = (a8 + *(unsigned int *)(v16 + 472)) >> *(_BYTE *)(v16 + 480);
  v45[0] = v18;
  v19 = v18;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v38[10] = v45;
    LOBYTE(v38[9]) = 0;
    LOBYTE(v38[8]) = 0;
    LOBYTE(v38[7]) = 0;
    v38[6] = 0LL;
    v38[5] = v18;
    LOBYTE(v38[4]) = v17 != 128;
    v20 = *(_QWORD *)v44;
    NtfsAllocateClusters(v44[0], *(_QWORD *)(v42 + 88), a2, 0LL, v17 != 128, v18, 0LL, 0, 0, 0, (__int64)v45);
    v21 = v42;
    v18 = v45[0];
    v43 += v45[0] << *(_BYTE *)(*(_QWORD *)(v42 + 88) + 480LL);
  }
  else
  {
    v20 = *(_QWORD *)v44;
    v21 = v42;
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(v20, v21, (__int64)&v43, a7, 1);
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(v20, a5, a7, v39, v13);
  v24 = AttributeWithAllocation;
  v40 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v18 < v19) )
  {
    NtfsAddAllocation(v44[0], v19 - v18, 0, 0LL);
    v18 = v19;
    v45[0] = v19;
    v24 = 1;
    v40 = 1;
  }
  if ( !v39 )
    NtfsCleanupAttributeContext(v23, v13);
  if ( !v24 || v19 > v18 )
    return 0;
  return v14;
}
