/*
 * XREFs of NtfsAllocateAttribute @ 0x1C00B80DC
 * Callers:
 *     PushIndexRoot @ 0x1C00B4574 (PushIndexRoot.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttribute @ 0x1C0109F60 (NtfsCreateAttribute.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0164F40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C00151CC (NtfsConditionallyUpdateQuota.c)
 *     NtfsSnapshotScbInternal @ 0x1C0018A10 (NtfsSnapshotScbInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B8724 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsAllocateClusters @ 0x1C00BBF40 (NtfsAllocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsAllocateAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        void *a9)
{
  __int64 v10; // r14
  __int64 v11; // r15
  int v12; // edx
  char v13; // r13
  int v14; // edx
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rsi
  __int64 v18; // r15
  __int64 v19; // r12
  void *v20; // r12
  char AttributeWithAllocation; // al
  __int64 v22; // rcx
  char v23; // r14
  int v24; // edx
  int v25; // ecx
  signed __int64 v26; // rsi
  int v27; // ecx
  signed __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // r14
  __int64 v31; // rdx
  bool v32; // zf
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int v37; // r8d
  _QWORD v38[12]; // [rsp+0h] [rbp-60h] BYREF
  char v39; // [rsp+60h] [rbp+0h]
  char v40; // [rsp+61h] [rbp+1h]
  int v41; // [rsp+64h] [rbp+4h]
  __int64 v42; // [rsp+68h] [rbp+8h]
  __int64 v43; // [rsp+70h] [rbp+10h] BYREF
  __int64 v44; // [rsp+78h] [rbp+18h]
  __int64 v45; // [rsp+80h] [rbp+20h] BYREF
  void *v46; // [rsp+88h] [rbp+28h]
  int v47[2]; // [rsp+90h] [rbp+30h]

  *(_QWORD *)v47 = a4;
  v41 = a3;
  v10 = a1;
  v44 = a1;
  v11 = *(_QWORD *)(a2 + 168);
  v42 = v11;
  v43 = *(int *)(*(_QWORD *)(v11 + 96) + 360LL);
  if ( a3 != 128 )
    goto LABEL_4;
  v12 = *(_DWORD *)(a2 + 436);
  if ( v12 )
  {
    v34 = v12 - 1;
    v35 = -v12;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
      goto LABEL_4;
    v36 = *(_QWORD *)(a2 + 176);
    v37 = *(_DWORD *)(v36 + 4744);
    if ( v37 >= 16 << *(_DWORD *)(v36 + 488) )
      v37 = 16 << *(_DWORD *)(v36 + 488);
    v34 = (int)(v37 - 1);
    v35 = -v37;
  }
  a8 = v35 & (a8 + v34);
LABEL_4:
  v46 = a9;
  if ( a9 )
  {
    v13 = 1;
    v39 = 1;
  }
  else
  {
    v39 = 0;
    v46 = v38;
    memset(v38, 0, 0x58uLL);
    v13 = 1;
  }
  v14 = *(_DWORD *)(a2 + 184);
  if ( (v14 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
      *(_QWORD *)(a2 + 448) = 0LL;
    v24 = v14 & 0x20000;
    if ( v24 && *(__int64 *)(a2 + 24) > 0 && *(__int64 *)(a2 + 448) > 0 )
      *(_QWORD *)(a2 + 448) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( !v24 || *(__int64 *)(a2 + 32) >= 0 )
      goto LABEL_23;
    v26 = 0LL;
    if ( *(__int64 *)(a2 + 448) <= 0 )
      v26 = *(_QWORD *)(a2 + 448);
    if ( v26 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_23;
    v27 = *(_DWORD *)(a2 + 184);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a2 + 448);
      if ( v28 < v26 )
      {
        v29 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_53;
      }
      if ( *(_QWORD *)(a2 + 40) > v26 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v27 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 67220LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v28 )
            {
              if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 67220LL);
              *(_QWORD *)(a2 + 448) = v30;
            }
            v10 = v44;
          }
          goto LABEL_57;
        }
        if ( (v27 & 0x200) == 0 )
          goto LABEL_56;
        v29 = v28 == v26;
LABEL_53:
        if ( !v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 67220LL);
LABEL_56:
        *(_QWORD *)(a2 + 448) = v26;
      }
    }
LABEL_57:
    *(_QWORD *)(a2 + 40) = v26;
    v11 = v42;
LABEL_23:
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 67221LL);
    v25 = *(_DWORD *)(a2 + 184);
    if ( (v25 & 0x20000) == 0 )
      goto LABEL_25;
    v31 = *(_QWORD *)(a2 + 448);
    if ( v31 < 0 )
      goto LABEL_64;
    if ( *(__int64 *)(a2 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        if ( (v25 & 0x200) == 0 )
        {
LABEL_70:
          *(_QWORD *)(a2 + 448) = 0LL;
          goto LABEL_25;
        }
        v32 = v31 == 0;
LABEL_67:
        if ( !v32 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 67221LL);
        goto LABEL_70;
      }
      if ( v31 > 0 )
      {
LABEL_64:
        v32 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_67;
      }
    }
LABEL_25:
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  NtfsSnapshotScbInternal((_QWORD *)v10, a2, 1);
  if ( (*(_DWORD *)(a2 + 184) & 0x220) != 0x220 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x220u);
  v15 = *(_QWORD *)(v11 + 96);
  v16 = v41;
  if ( v11 == *(_QWORD *)(*(_QWORD *)(v15 + 48) + 168LL) && v41 == 32 )
  {
    a8 = 0x40000LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v10 || (*(_DWORD *)(v10 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_cdfee2bd27cc37fa014c428d478f4d97_Traceguids,
        v10,
        a2);
      v15 = *(_QWORD *)(v11 + 96);
      v16 = v41;
    }
  }
  v17 = (a8 + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
  v45 = v17;
  v18 = v17;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v38[10] = &v45;
    LOBYTE(v38[9]) = 0;
    LOBYTE(v38[8]) = 0;
    LOBYTE(v38[7]) = 0;
    v38[6] = 0LL;
    v38[5] = v17;
    LOBYTE(v38[4]) = v16 != 128;
    v19 = v42;
    NtfsAllocateClusters(v10, *(_QWORD *)(v42 + 96), a2, 0, v16 != 128, v17, 0LL, 0, 0, 0, (__int64)&v45);
    v17 = v45;
    v43 += v45 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 488LL);
  }
  else
  {
    v19 = v42;
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(v10, v19, (__int64)&v43, a7, 1);
  v20 = v46;
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(v10, a2, v41, v47[0], a5, a7, v39, v46);
  v23 = AttributeWithAllocation;
  v40 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v17 < v18) )
  {
    NtfsAddAllocation(v44, v18 - v17, 0, 0LL);
    v17 = v18;
    v45 = v18;
    v23 = 1;
    v40 = 1;
  }
  if ( !v39 )
    NtfsCleanupAttributeContext(v22, v20);
  if ( !v23 || v18 > v17 )
    return 0;
  return v13;
}
