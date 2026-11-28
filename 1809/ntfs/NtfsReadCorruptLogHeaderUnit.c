/*
 * XREFs of NtfsReadCorruptLogHeaderUnit @ 0x1C0157220
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0156BC0 (NtfsStartCorruptLog.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 */

char __fastcall NtfsReadCorruptLogHeaderUnit(unsigned int *a1, int a2, unsigned int a3, unsigned int **a4)
{
  unsigned int v4; // eax
  BOOL v9; // eax
  unsigned int *v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned __int64 v14; // r8

  v4 = *a1;
  if ( a2 != *a1 )
    return 0;
  if ( v4 == 1682466390 || v4 == 1682469443 )
  {
    *a4 = a1;
    a4[1] = a1 + 4;
    v9 = EvaluateCurrentState((_DWORD **)&g_Feature_3593961785_62706475_FeatureDescriptorDetails);
    v10 = *a4;
    if ( v9 )
    {
      v11 = v10[3];
      if ( v11 )
      {
        v12 = 20LL;
        if ( v11 != 2 )
          v12 = 16LL;
      }
      else
      {
        v12 = 16LL;
      }
      v13 = v10[2];
      if ( v13 != (_DWORD)v12 )
        return 0;
      v14 = v10[1];
      if ( v14 < v12 + 40 || (unsigned int)v14 > a3 )
        return 0;
    }
    else
    {
      v13 = v10[2];
      if ( v13 > a3 )
        return 0;
    }
    a4[2] = (unsigned int *)((char *)a1 + v13);
    return 1;
  }
  if ( v4 == 1716933460 || v4 == 1917014868 )
  {
    a4[1] = 0LL;
    a4[2] = 0LL;
    *a4 = a1;
    return 1;
  }
  return 0;
}
