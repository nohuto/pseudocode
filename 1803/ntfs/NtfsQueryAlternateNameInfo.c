/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x1C01B8334
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rsi
  char i; // dl
  __int64 v13; // rcx
  unsigned __int8 *v14; // rcx
  __int64 v15; // rdx
  char v16; // al
  unsigned int v17; // esi
  size_t v18; // [rsp+38h] [rbp-A0h]
  void *Src[2]; // [rsp+50h] [rbp-88h]
  _QWORD v20[12]; // [rsp+60h] [rbp-78h] BYREF

  v8 = 0;
  if ( a3 )
  {
    v11 = *(_QWORD *)(a3 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) == 0 )
    {
      v8 = -1073741772;
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 987038LL;
      goto LABEL_4;
    }
    if ( *a5 < 6 )
    {
      *a5 = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 2147483653LL, 987048LL);
      NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 987048LL);
    }
    *(_DWORD *)a4 = 0;
    *(_WORD *)(a4 + 4) = 0;
    *a5 -= 4;
    memset(v20, 0, 0x58uLL);
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 2) != 0 )
    {
      *(_OWORD *)Src = *(_OWORD *)(v11 + 72);
LABEL_25:
      v17 = LOWORD(Src[0]);
      if ( *a5 < LOWORD(Src[0]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 987141LL);
        v8 = -2147483643;
        v17 = *a5;
      }
      memmove((void *)(a4 + 4), Src[1], v17);
      *(_DWORD *)a4 = v17;
      *a5 -= v17;
    }
    else
    {
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  0x30u,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v20); i; i = v16 )
      {
        v14 = (unsigned __int8 *)(v20[0] + *(unsigned __int16 *)(v20[0] + 20LL));
        if ( (v14[65] & 2) != 0 )
        {
          LOWORD(Src[0]) = 2 * v14[64];
          Src[1] = v14 + 66;
          goto LABEL_25;
        }
        v15 = *(_QWORD *)(a2 + 168);
        if ( v20[5] )
        {
          LODWORD(v18) = 0;
          v16 = NtfsLookupExternalAttribute(a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v20);
        }
        else
        {
          v16 = NtfsLookupInFileRecord(a1, v15, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v20);
        }
      }
      v8 = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 987119LL);
    }
    NtfsCleanupAttributeContext(v13, v20);
  }
  else
  {
    v8 = -1073741772;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 987028LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, v9);
    }
  }
  return v8;
}
