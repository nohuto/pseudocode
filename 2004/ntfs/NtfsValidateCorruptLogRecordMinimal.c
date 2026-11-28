/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal @ 0x1C01FCA60
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01FB68C (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C01FBB80 (NtfsCorruptLogSkipRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, int *a2, int a3, __int64 a4)
{
  int v4; // eax

  v4 = *a2;
  if ( a1 )
  {
    if ( v4 != 1666344534 )
      return 0;
  }
  else if ( v4 != 1666347587 )
  {
    return 0;
  }
  return a3 == a2[3] && *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
}
