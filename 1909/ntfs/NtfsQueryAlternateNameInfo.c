/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x1C01E7A38
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v12; // rdx
  char i; // dl
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // al
  unsigned int v18; // esi
  size_t Size; // [rsp+38h] [rbp-90h]
  void *Src[2]; // [rsp+50h] [rbp-78h]
  __int64 v21[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v21, 0, 0x58uLL);
  v9 = 0;
  if ( a3 )
  {
    v12 = *(_QWORD *)(a3 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3) == 0 )
    {
      v9 = -1073741772;
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 987688LL;
      goto LABEL_4;
    }
    if ( *a5 < 6 )
    {
      *a5 = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 2147483653LL, 987698LL);
      NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 987698LL);
    }
    *(_DWORD *)a4 = 0;
    *(_WORD *)(a4 + 4) = 0;
    *a5 -= 4;
    if ( (*(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 2) != 0 )
    {
      *(_OWORD *)Src = *(_OWORD *)(v12 + 72);
LABEL_25:
      v18 = LOWORD(Src[0]);
      if ( *a5 < LOWORD(Src[0]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 987791LL);
        v9 = -2147483643;
        v18 = *a5;
      }
      memmove((void *)(a4 + 4), Src[1], v18);
      *(_DWORD *)a4 = v18;
      *a5 -= v18;
    }
    else
    {
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  48,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v21); i; i = v17 )
      {
        v15 = v21[0] + *(unsigned __int16 *)(v21[0] + 20);
        if ( (*(_BYTE *)(v15 + 65) & 2) != 0 )
        {
          LOWORD(Src[0]) = 2 * *(unsigned __int8 *)(v15 + 64);
          Src[1] = (void *)(v15 + 66);
          goto LABEL_25;
        }
        v16 = *(_QWORD *)(a2 + 168);
        if ( v21[5] )
        {
          LODWORD(Size) = 0;
          v17 = NtfsLookupExternalAttribute(a1, v16, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v21);
        }
        else
        {
          v17 = NtfsLookupInFileRecord(a1, v16, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
        }
      }
      v9 = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 987769LL);
    }
    NtfsCleanupAttributeContext(v14, v21);
  }
  else
  {
    v9 = -1073741772;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 987678LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, v10);
    }
  }
  return v9;
}
