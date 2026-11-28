/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal @ 0x1C01C245C
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01C131C (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C01C1780 (NtfsCorruptLogSkipRecord.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, int *a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v9; // eax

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
  if ( a3 != a2[3] )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2980806968_62665842_FeatureDescriptorDetails) )
  {
    if ( a3 )
    {
      v9 = 20;
      if ( a3 != 2 )
        v9 = 16;
    }
    else
    {
      v9 = 16;
    }
    if ( a2[2] != v9 || (unsigned int)a2[1] < (unsigned __int64)v9 + 24 )
      return 0;
  }
  return *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
}
