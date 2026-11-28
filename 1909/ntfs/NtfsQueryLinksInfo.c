/*
 * XREFs of NtfsQueryLinksInfo @ 0x1C0159064
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfIsNameVisibleInParent @ 0x1C0050DF8 (TxfIsNameVisibleInParent.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  char v9; // r12
  char v10; // di
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rbx
  char v15; // al
  __int64 i; // rcx
  __int64 v17; // r12
  char IsNameVisibleInParent; // cl
  unsigned int v19; // r13d
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rsi
  unsigned int v25; // edi
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v28; // [rsp+50h] [rbp-C8h]
  char v29; // [rsp+51h] [rbp-C7h]
  unsigned int v30; // [rsp+54h] [rbp-C4h]
  __int64 v31; // [rsp+58h] [rbp-C0h]
  _DWORD *v32; // [rsp+68h] [rbp-B0h]
  __int64 v33; // [rsp+70h] [rbp-A8h]
  __int64 v34[19]; // [rsp+80h] [rbp-98h] BYREF
  char v36; // [rsp+140h] [rbp+28h]

  memset(v34, 0, 0x58uLL);
  v9 = 0;
  v32 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v10 = 1;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 && (*(_DWORD *)(a5 + 4) & 0x80u) == 0 )
  {
    if ( *(_BYTE *)(a2 + 64) )
      ProbeForWrite(*(volatile void **)(a2 + 112), *a4, 1u);
    v11 = *a4;
    if ( *a4 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 988726LL);
      NtfsRaiseStatusInternal(a1, -1073741789, 0, 0, 988726LL);
    }
    v12 = *(_QWORD *)(a3 + 320);
    if ( v12 && (*(_DWORD *)(v12 + 4) & 1) != 0 && *(_QWORD *)(a1 + 392) != *(_QWORD *)(v12 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v29 = 1;
      v21 = *(_QWORD *)(a3 + 320);
      if ( (*(_DWORD *)(v21 + 4) & 1) == 0 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v21 + 24) )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
        v29 = 0;
        v10 = 0;
        v36 = 0;
      }
      else
      {
        v36 = 1;
      }
      v11 = *a4;
    }
    else
    {
      v10 = 0;
      v36 = 0;
    }
    *a4 = v11 - 8;
    v13 = *(_QWORD *)(a2 + 24);
    v33 = v13;
    *(_QWORD *)v13 = 8LL;
    v14 = v13 + 8;
    v31 = v13 + 8;
    memset(v34, 0, 0x58uLL);
    v15 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v34);
    for ( i = v34[0] & -(__int64)(v15 != 0); ; i = v34[0] & -(__int64)(v20 != 0) )
    {
      if ( !i )
      {
        if ( v10 )
        {
          if ( !ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 24LL) + 48LL))
            && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL);
            if ( v22 )
            {
              v23 = (_QWORD *)(v22 + 64);
              v24 = (_QWORD *)*v23;
              if ( (_QWORD *)*v23 != v23 )
              {
                while ( 1 )
                {
                  i = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 64LL;
                  if ( v24 == (_QWORD *)i )
                    break;
                  v25 = (*((unsigned __int16 *)v24 + 8) + 27) & 0xFFFFFFF8;
                  *(_DWORD *)v13 += v25;
                  if ( !v9 )
                  {
                    if ( *a4 < v25 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 988911LL);
                      v30 = -2147483643;
                      v9 = 1;
                      v13 = v33;
                      v14 = v31;
                    }
                    else
                    {
                      *(_QWORD *)(v14 + 8) = v24[4];
                      *(_DWORD *)(v14 + 16) = *((unsigned __int16 *)v24 + 8) >> 1;
                      memmove((void *)(v14 + 20), (const void *)v24[3], *((unsigned __int16 *)v24 + 8));
                      ++*(_DWORD *)(v13 + 4);
                      *a4 -= v25;
                      v32 = (_DWORD *)v14;
                      *(_DWORD *)v14 = v25;
                      v14 += v25;
                      v31 = v14;
                    }
                  }
                  v24 = (_QWORD *)*v24;
                }
              }
            }
          }
        }
        if ( v32 )
          *v32 = 0;
        NtfsCleanupAttributeContext(i, v34);
        if ( v29 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL));
        return v30;
      }
      v17 = i + *(unsigned __int16 *)(i + 20);
      IsNameVisibleInParent = 1;
      if ( (*(_BYTE *)(v17 + 65) & 3) == 2 )
        goto LABEL_17;
      if ( v10 )
        IsNameVisibleInParent = TxfIsNameVisibleInParent(a1, a3, (int *)v17, 0);
      if ( !IsNameVisibleInParent )
        goto LABEL_17;
      v19 = (2 * *(unsigned __int8 *)(v17 + 64) + 27) & 0xFFFFFFF8;
      *(_DWORD *)v13 += v19;
      if ( v28 )
        goto LABEL_17;
      if ( *a4 >= v19 )
        break;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 988846LL);
      v30 = -2147483643;
      v9 = 1;
      v28 = 1;
      v10 = v36;
      v13 = v33;
      v14 = v31;
LABEL_18:
      if ( v34[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v34);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v34);
      }
    }
    *(_QWORD *)(v14 + 8) = *(_QWORD *)v17;
    *(_DWORD *)(v14 + 16) = *(unsigned __int8 *)(v17 + 64);
    memmove((void *)(v14 + 20), (const void *)(v17 + 66), 2LL * *(unsigned __int8 *)(v17 + 64));
    ++*(_DWORD *)(v13 + 4);
    *a4 -= v19;
    v32 = (_DWORD *)v14;
    *(_DWORD *)v14 = v19;
    v14 += v19;
    v31 = v14;
LABEL_17:
    v9 = v28;
    goto LABEL_18;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 988699LL);
  return 3221225506LL;
}
