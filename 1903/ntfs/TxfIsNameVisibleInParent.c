/*
 * XREFs of TxfIsNameVisibleInParent @ 0x1C00513B8
 * Callers:
 *     NtfsQueryLinksInfo @ 0x1C0157BB4 (NtfsQueryLinksInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022CE70 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C0137F40 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0137FD8 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfIsNameVisibleInParent(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 Fcb; // r15
  char v8; // bl
  char v9; // r12
  int v10; // r8d
  __int64 Scb; // rdi
  __int64 v12; // rcx
  _BYTE *i; // rax
  __int64 v14; // r8
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+58h] [rbp-50h]
  __int64 v19; // [rsp+60h] [rbp-48h]
  _BYTE v20[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v21[8]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v22[8]; // [rsp+78h] [rbp-30h] BYREF

  Fcb = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v8 = 1;
  v9 = 0;
  v10 = *a3;
  if ( v10 != *(_DWORD *)(a2 + 8) )
  {
    if ( *((_BYTE *)a3 + 65) == 2
      || v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL) + 8LL) )
    {
      v8 = 0;
    }
    else
    {
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0, *(_QWORD *)a3, 66, (__int64)v20);
      v19 = Fcb;
      v9 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v18 = Scb;
      v12 = *(_QWORD *)(Scb + 512);
      if ( v12 )
      {
        v16 = 0LL;
        v17 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
        LOWORD(v16) = 4;
        WORD1(v16) = *((unsigned __int8 *)a3 + 64);
        v17 = (__int64)a3 + 66;
        for ( i = (_BYTE *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v16, 0LL, v22, v21);
              i;
              i = (_BYTE *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v16, v14, v22, v21) )
        {
          if ( (*i & 0x20) != 0 )
          {
            v8 = 1;
            break;
          }
          v8 = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
      }
      if ( a4 && v8 && !*(_WORD *)(Scb + 624) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), Scb, 0, 0LL, 0LL, Scb + 624);
    }
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  return v8;
}
