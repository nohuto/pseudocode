/*
 * XREFs of FsLibRangeTrackGetNextEntry @ 0x1C02905C8
 * Callers:
 *     FsLibRangeTrackBufferExtents @ 0x1C0290164 (FsLibRangeTrackBufferExtents.c)
 *     FsLibRangeTrackIsRangeValid @ 0x1C0290D38 (FsLibRangeTrackIsRangeValid.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibRangeTrackGetNextEntry(
        unsigned int *a1,
        __int64 *a2,
        ULONG a3,
        _QWORD *a4,
        PLONGLONG SectorCount,
        bool *a6)
{
  ULONG v7; // r15d
  __int64 v9; // rdi
  char v10; // bl
  PLONGLONG v11; // rsi
  __int64 v12; // rdi
  BOOLEAN v13; // al
  LONGLONG v14; // rdx
  LONGLONG v15; // r8
  LONGLONG Lbn[9]; // [rsp+30h] [rbp-48h] BYREF
  LONGLONG Vbn; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v19; // [rsp+98h] [rbp+20h]

  v19 = a4;
  v7 = a3;
  v9 = *a2;
  v10 = 0;
  Vbn = 0LL;
  Lbn[0] = 0LL;
  if ( v9 == 1 )
    v9 = *(_QWORD *)(*((_QWORD *)a1 + 6) + 16LL);
  if ( !v9 )
    goto LABEL_4;
  if ( a3 == -1 )
  {
    v12 = *(_QWORD *)(v9 + 8);
    if ( v12 == *((_QWORD *)a1 + 6) + 8 * (3LL * *a1 - 3) )
    {
LABEL_4:
      v11 = SectorCount;
      goto LABEL_17;
    }
    v9 = *(_QWORD *)(v12 + 40);
    *a2 = v9;
    v7 = 0;
  }
  v11 = SectorCount;
  if ( !v9 )
    goto LABEL_17;
  if ( FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v9 + 16), v7, &Vbn, Lbn, SectorCount) )
  {
    Vbn += **(_QWORD **)(v9 + 8);
    *a6 = Lbn[0] != -1;
LABEL_16:
    v10 = 1;
    goto LABEL_17;
  }
  v13 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v9 + 16), &Vbn, Lbn);
  v14 = Vbn;
  if ( !v13 )
    v14 = -1LL;
  Vbn = v14;
  v15 = v14 + 1 + **(_QWORD **)(v9 + 8);
  Vbn = v15;
  *v11 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) - v15 + 1;
  *a6 = 0;
  if ( v15 <= *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) && v7 <= FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v9 + 16)) )
    goto LABEL_16;
LABEL_17:
  *a4 = Vbn << *((_BYTE *)a1 + 16);
  *v11 <<= *((_BYTE *)a1 + 16);
  return v10;
}
