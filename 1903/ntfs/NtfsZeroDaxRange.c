/*
 * XREFs of NtfsZeroDaxRange @ 0x1C01D1760
 * Callers:
 *     NtfsZeroData @ 0x1C0144028 (NtfsZeroData.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001B390 (NtfsUpdateScbFromFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_di @ 0x1C00422A0 (WPP_SF_di.c)
 *     WPP_SF_qiiiqdi @ 0x1C0042450 (WPP_SF_qiiiqdi.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteZerosToPages @ 0x1C01D0F84 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01D1DD8 (NtfsZeroDaxRangeInternal.c)
 */

void __fastcall NtfsZeroDaxRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        int *a7,
        _DEVICE_OBJECT ***a8)
{
  unsigned int *v11; // r9
  int *v12; // r8
  _DEVICE_OBJECT **v13; // rdx
  __int64 v14; // rdi
  int v15; // eax
  _DEVICE_OBJECT *v16; // rax
  char *v17; // rax
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 v20; // rcx
  int v21; // edx
  signed __int64 v22; // rcx
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rdi
  int v26; // edx
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // rsi
  signed __int64 v30; // rdi
  _FILE_OBJECT *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rcx
  int *v34; // r8
  __int64 v35; // [rsp+20h] [rbp-D8h]
  __int64 v36; // [rsp+28h] [rbp-D0h]
  __int64 v37; // [rsp+30h] [rbp-C8h]
  __int64 v38; // [rsp+38h] [rbp-C0h]
  int v39; // [rsp+40h] [rbp-B8h]
  _DEVICE_OBJECT **v40; // [rsp+48h] [rbp-B0h]
  int v41; // [rsp+50h] [rbp-A8h]
  __int64 v42; // [rsp+58h] [rbp-A0h]
  int v43; // [rsp+60h] [rbp-98h] BYREF
  __int64 v44; // [rsp+68h] [rbp-90h]
  PDEVICE_OBJECT v45; // [rsp+70h] [rbp-88h] BYREF
  int *v46; // [rsp+78h] [rbp-80h]
  _DEVICE_OBJECT ***v47; // [rsp+80h] [rbp-78h]
  __int64 v48; // [rsp+88h] [rbp-70h]
  _FILE_OBJECT *v49; // [rsp+90h] [rbp-68h]
  __int64 v50; // [rsp+98h] [rbp-60h]
  struct _CC_FILE_SIZES v51; // [rsp+A0h] [rbp-58h] BYREF

  v49 = (_FILE_OBJECT *)a3;
  v50 = a1;
  v48 = a2;
  v11 = a6;
  v44 = (__int64)a6;
  v12 = a7;
  v46 = a7;
  v13 = (_DEVICE_OBJECT **)a8;
  v47 = a8;
  BYTE2(v41) = 0;
  LOWORD(v41) = 0;
  memset(&v51, 0, sizeof(v51));
  v14 = a5 - a4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    if ( a8 )
      v13 = *a8;
    if ( a7 )
      v15 = *a7;
    else
      v15 = 0;
    v40 = v13;
    v39 = v15;
    v38 = (__int64)a6;
    v37 = a5 - a4;
    v36 = a5;
    v35 = a4;
    WPP_SF_qiiiqdi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v12 = v46;
    v11 = (unsigned int *)v44;
    v13 = (_DEVICE_OBJECT **)v47;
  }
  if ( v14 > 0 )
  {
    if ( v11 )
    {
      v43 = *v12;
      v16 = *v13;
      v45 = v16;
      if ( a4 < (__int64)v16 )
      {
        v17 = (char *)v16 - a4;
        v18 = a5 - a4;
        if ( (__int64)v17 <= v14 )
          v18 = (__int64)v17;
        NtfsZeroDaxRangeInternal(a1, a2, a4, v18 + a4, v35, v36, v37, v38, v39, v40, v41);
        v11 = (unsigned int *)v44;
        if ( v14 <= v18 )
        {
          a4 = a5;
          v14 = 0LL;
        }
        else
        {
          a4 += v18;
          v14 -= v18;
        }
      }
      if ( v14 > 0 )
        NtfsWriteZerosToPages(a1, a2, a4, v14, v11, &v43, &v45);
    }
    else
    {
      NtfsZeroDaxRangeInternal(a1, a2, a4, a5, v35, v36, v37, v38, v39, v40, v41);
    }
    v42 = a5;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 8);
    NtfsSnapshotScb(a1, a2);
    v19 = a2 + 144;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v20 = *(_QWORD *)(a2 + 32);
    if ( a5 <= v20 )
    {
LABEL_26:
      if ( v42 <= *(_QWORD *)(a2 + 40) )
        goto LABEL_83;
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 330624LL);
      v21 = *(_DWORD *)(a2 + 184);
      if ( (v21 & 0x20000) != 0 )
      {
        v22 = *(_QWORD *)(a2 + 448);
        if ( v22 < v42 )
        {
          v23 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
          goto LABEL_78;
        }
        if ( *(_QWORD *)(a2 + 40) > v42 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v30 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v22 )
            {
              if ( (v21 & 0x200) != 0 && v22 != v30 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 330624LL);
              *(_QWORD *)(a2 + 448) = v30;
            }
            goto LABEL_82;
          }
          if ( (v21 & 0x200) == 0 )
            goto LABEL_81;
          v23 = v22 == v42;
LABEL_78:
          if ( !v23 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 330624LL);
LABEL_81:
          *(_QWORD *)(a2 + 448) = v42;
        }
      }
LABEL_82:
      *(_QWORD *)(a2 + 40) = v42;
LABEL_83:
      v51 = *(struct _CC_FILE_SIZES *)(a2 + 24);
      FsRtlReleaseHeaderMutex(a2 + 104, v19);
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
      v31 = v49;
      NtfsUpdateScbFromFileObject((__int64)v49, a2, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( BYTE1(v41) )
      {
        v32 = *((_QWORD *)v31 + 5);
        if ( v32 )
        {
          v33 = *(_QWORD *)(v32 + 8);
          if ( v33 )
          {
            if ( v51.FileSize.QuadPart > *(_QWORD *)(v33 + 8) )
              NtfsSetBothCacheSizes(a1, v31, &v51, a2);
          }
        }
      }
      if ( v44 )
      {
        v34 = v46;
        *v46 = v43;
        *v47 = (_DEVICE_OBJECT **)v45;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)v34, *v34, v45);
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      return;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      v42 = *(_QWORD *)(a2 + 32);
      goto LABEL_26;
    }
    v24 = *(_DWORD *)(a2 + 184);
    if ( (v24 & 0x20000) == 0 || v20 >= a5 )
      goto LABEL_66;
    v25 = *(_QWORD *)(a2 + 448);
    if ( a5 < v25 )
      v25 = a5;
    if ( v25 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_66:
      *(_QWORD *)(a2 + 32) = a5;
      BYTE1(v41) = 1;
      goto LABEL_26;
    }
    if ( (v24 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 330617LL);
    v26 = *(_DWORD *)(a2 + 184);
    if ( (v26 & 0x20000) != 0 )
    {
      v27 = *(_QWORD *)(a2 + 448);
      if ( v27 < v25 )
      {
        v28 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_61;
      }
      if ( *(_QWORD *)(a2 + 40) > v25 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v26 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 330617LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v29 < v27 )
            {
              if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 330617LL);
              *(_QWORD *)(a2 + 448) = v29;
            }
            v19 = a2 + 144;
          }
          goto LABEL_65;
        }
        if ( (v26 & 0x200) == 0 )
          goto LABEL_64;
        v28 = v27 == v25;
LABEL_61:
        if ( !v28 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 330617LL);
LABEL_64:
        *(_QWORD *)(a2 + 448) = v25;
      }
    }
LABEL_65:
    *(_QWORD *)(a2 + 40) = v25;
    goto LABEL_66;
  }
}
