/*
 * XREFs of TxfIsNameVisibleInParent @ 0x1C004D1D4
 * Callers:
 *     NtfsQueryLinksInfo @ 0x1C0139C98 (NtfsQueryLinksInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C012E958 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C012EBA4 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfIsNameVisibleInParent(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 Fcb; // r15
  char v8; // bl
  char v9; // r12
  int v10; // r8d
  __int64 Scb; // rdi
  int v12; // r8d
  __int64 v13; // rcx
  _BYTE *i; // rax
  __int64 v15; // r8
  __int16 v17; // [rsp+58h] [rbp-50h] BYREF
  char v18; // [rsp+5Ah] [rbp-4Eh]
  char v19; // [rsp+5Bh] [rbp-4Dh]
  __int64 v20; // [rsp+60h] [rbp-48h]
  _BYTE v21[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v22[8]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v23[8]; // [rsp+78h] [rbp-30h] BYREF

  Fcb = 0LL;
  v8 = 1;
  v9 = 0;
  v10 = *a3;
  if ( v10 != *(_DWORD *)(a2 + 8) )
  {
    if ( *((_BYTE *)a3 + 65) == 2
      || v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL) + 8LL) )
    {
      v8 = 0;
    }
    else
    {
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 88), 0, *(_QWORD *)a3, 66, (__int64)v21);
      v9 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v13 = *(_QWORD *)(Scb + 512);
      if ( v13 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 64) + 128LL), 1u);
        v17 = 4;
        v18 = *((_BYTE *)a3 + 64);
        v19 = 0;
        v20 = (__int64)a3 + 66;
        for ( i = (_BYTE *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v17, 0LL, v23, v22);
              i;
              i = (_BYTE *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v17, v15, v23, v22) )
        {
          if ( (*i & 0x20) != 0 )
          {
            v8 = 1;
            break;
          }
          v8 = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 128LL));
      }
      if ( a4 && v8 && !*(_WORD *)(Scb + 624) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), v12, 0, 0LL, 0LL, Scb + 624);
    }
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  return v8;
}
