/*
 * XREFs of NtfsQueryStatInfo @ 0x1C01D5388
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C00E6110 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryInformationForCreate @ 0x1C0120030 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1C00582A4 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01B6470 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 *     NtfsGetEffectiveAccess @ 0x1C01B6980 (NtfsGetEffectiveAccess.c)
 */

void __fastcall NtfsQueryStatInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // rsi
  bool v10; // r12
  __int64 v11; // r15
  char v12; // di
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  _DWORD *v17; // r13
  __int64 v18; // r8
  int v19; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+B8h] [rbp+20h] BYREF

  v8 = a4;
  v10 = 0;
  v11 = *(_QWORD *)(a4 + 168);
  v12 = 0;
  v13 = 1LL;
  v14 = 0LL;
  v22 = 0LL;
  *(_DWORD *)a6 -= 72;
  v15 = *(_QWORD *)(a4 + 168);
  a6 = (_QWORD *)(v15 + 128);
  if ( *(_QWORD *)(v11 + 320) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 320) + 136LL), 1u);
    v12 = 1;
    if ( a7 )
    {
      v16 = *(_QWORD *)(a7 + 80);
      if ( v16 )
      {
        v13 = *(_QWORD *)(v16 + 56);
        if ( *(_DWORD *)(v16 + 36) )
        {
          v14 = *(_QWORD *)(v16 + 8);
          v22 = v14;
        }
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, v8, &v22);
      v14 = v22;
      v10 = v22 != 0;
    }
    if ( v14 )
    {
      a6 = (_QWORD *)(*(_QWORD *)(v14 + 104) + 16LL);
      if ( *(_QWORD *)(v14 + 112) )
        v8 = *(_QWORD *)(v14 + 112);
    }
  }
  v17 = a5;
  memset(a5, 0, 0x48uLL);
  NtfsFillStatInfoWithoutEffectiveAccess(a1, (__int64)v17, v11, v8, a6, v19, v13, v14);
  if ( a8 )
    v17[17] = NtfsGetEffectiveAccess(v11, a2);
  if ( v10 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v14, 0, v18, v12);
    v12 = 0;
  }
  if ( v12 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
}
