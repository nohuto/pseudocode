/*
 * XREFs of NtfsAllocateAttribute @ 0x1C00B5A78
 * Callers:
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0015B40 (NtfsSnapshotScbInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C001CB50 (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateClusters @ 0x1C010E918 (NtfsAllocateClusters.c)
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
  __int64 v12; // rsi
  int v13; // edx
  char v14; // r15
  int v15; // edx
  __int64 v16; // rcx
  LONGLONG v17; // rsi
  LONGLONG v18; // r12
  __int64 v19; // r14
  char AttributeWithAllocation; // al
  __int64 v21; // rcx
  char v22; // r14
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // r8d
  _QWORD v34[12]; // [rsp+0h] [rbp-60h] BYREF
  char v35; // [rsp+60h] [rbp+0h]
  char v36; // [rsp+61h] [rbp+1h]
  int v37; // [rsp+64h] [rbp+4h]
  __int64 v38; // [rsp+68h] [rbp+8h]
  __int64 v39; // [rsp+70h] [rbp+10h] BYREF
  LONGLONG v40; // [rsp+78h] [rbp+18h] BYREF
  void *v41; // [rsp+80h] [rbp+20h]
  int v42[2]; // [rsp+88h] [rbp+28h]

  *(_QWORD *)v42 = a4;
  v37 = a3;
  v12 = *(_QWORD *)(a2 + 168);
  v38 = v12;
  v39 = *(int *)(*(_QWORD *)(v12 + 96) + 352LL);
  if ( a3 != 128 )
    goto LABEL_4;
  v13 = *(_DWORD *)(a2 + 436);
  if ( v13 )
  {
    v30 = v13 - 1;
    v31 = -v13;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
      goto LABEL_4;
    v32 = *(_QWORD *)(a2 + 176);
    v33 = *(_DWORD *)(v32 + 4728);
    if ( v33 >= 16 << *(_DWORD *)(v32 + 480) )
      v33 = 16 << *(_DWORD *)(v32 + 480);
    v30 = (int)(v33 - 1);
    v31 = -v33;
  }
  a8 = v31 & (a8 + v30);
LABEL_4:
  v41 = a9;
  if ( a9 )
  {
    v14 = 1;
    v35 = 1;
  }
  else
  {
    v35 = 0;
    v41 = v34;
    memset(v34, 0, 0x58uLL);
    v14 = 1;
    v12 = v38;
  }
  v15 = *(_DWORD *)(a2 + 184);
  if ( (v15 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
      *(_QWORD *)(a2 + 448) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v23 = v15 & 0x20000;
    if ( v23 && *(__int64 *)(a2 + 32) < 0 )
    {
      v24 = *(_QWORD *)(a2 + 448);
      v25 = 0LL;
      if ( v24 <= 0 )
        v25 = *(_QWORD *)(a2 + 448);
      v26 = *(_QWORD *)(a2 + 40);
      if ( v25 > v26 )
      {
        if ( v24 >= v25 )
        {
          if ( v26 > v25 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = v25;
            }
            else
            {
              v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v27 < v24 )
                *(_QWORD *)(a2 + 448) = v27;
            }
          }
        }
        else
        {
          *(_QWORD *)(a2 + 448) = v25;
        }
        *(_QWORD *)(a2 + 40) = v25;
      }
    }
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( v23 )
    {
      v28 = *(_QWORD *)(a2 + 448);
      if ( v28 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v28 > 0) )
        *(_QWORD *)(a2 + 448) = 0LL;
    }
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 184) & 0x220) != 0x220 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x220u);
  v16 = *(_QWORD *)(v12 + 96);
  if ( v12 == *(_QWORD *)(*(_QWORD *)(v16 + 48) + 168LL) && a3 == 32 )
  {
    a8 = 0x40000LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_0c143fd33e4239c76b1662437c27fa4d_Traceguids,
        a1,
        a2);
      v16 = *(_QWORD *)(v12 + 96);
    }
  }
  v17 = (a8 + *(unsigned int *)(v16 + 472)) >> *(_BYTE *)(v16 + 480);
  v40 = v17;
  v18 = v17;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v34[10] = &v40;
    LOBYTE(v34[9]) = 0;
    LOBYTE(v34[8]) = 0;
    LOBYTE(v34[7]) = 0;
    v34[6] = 0LL;
    v34[5] = v17;
    LOBYTE(v34[4]) = v37 != 128;
    v19 = v38;
    NtfsAllocateClusters(a1, *(_QWORD *)(v38 + 96), a2, 0, v37 != 128, v17, 0LL, 0, 0, 0, (__int64)&v40);
    v17 = v40;
    v39 += v40 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 480LL);
  }
  else
  {
    v19 = v38;
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(a1, v19, (__int64)&v39, a7, 1);
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a2, v37, v42[0], a5, a7, v35, v41);
  v22 = AttributeWithAllocation;
  v36 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v17 < v18) )
  {
    NtfsAddAllocation(a1, v18 - v17, 0, 0LL);
    v17 = v18;
    v40 = v18;
    v22 = 1;
    v36 = 1;
  }
  if ( !v35 )
    NtfsCleanupAttributeContext(v21, v41);
  if ( !v22 || v18 > v17 )
    return 0;
  return v14;
}
