/*
 * XREFs of NtfsLookupNameLengthViaLcb @ 0x1C0050108
 * Callers:
 *     NtfsConstructFilePath @ 0x1C004A538 (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLookupNameLengthViaLcb(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  char v4; // r10
  __int64 v5; // r9
  unsigned int v6; // ecx
  __int64 v7; // r9
  __int64 v8; // rax

  v2 = 0;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 != a1 + 48 )
  {
    v4 = 1;
    v5 = v3 - 56;
    while ( v5 != *(_QWORD *)(*(_QWORD *)(a1 + 96) + 240LL) )
    {
      v6 = v2 + 2;
      if ( v4 )
        v6 = v2;
      v2 = v6 + *(unsigned __int16 *)(v5 + 72);
      a1 = *(_QWORD *)(*(_QWORD *)(v5 + 24) + 168LL);
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 == a1 + 48 )
        return v2;
      v5 = v7 - 56;
      v4 = 0;
    }
    v2 += 2;
    goto LABEL_11;
  }
  v8 = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)v8 <= 0xA )
  {
    v2 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v8);
LABEL_11:
    *a2 = 1;
  }
  return v2;
}
