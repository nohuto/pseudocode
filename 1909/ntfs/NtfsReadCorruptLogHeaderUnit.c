/*
 * XREFs of NtfsReadCorruptLogHeaderUnit @ 0x1C01675C4
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0166F34 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsReadCorruptLogHeaderUnit(int *a1, int a2, unsigned int a3, int **a4)
{
  int v4; // eax
  __int64 v5; // rax

  v4 = *a1;
  if ( a2 == *a1 )
  {
    if ( v4 == 1682466390 || v4 == 1682469443 )
    {
      *a4 = a1;
      a4[1] = a1 + 4;
      v5 = (unsigned int)a1[2];
      if ( (unsigned int)v5 <= a3 )
      {
        a4[2] = (int *)((char *)a1 + v5);
        return 1;
      }
    }
    else if ( v4 == 1716933460 || v4 == 1917014868 )
    {
      a4[1] = 0LL;
      a4[2] = 0LL;
      *a4 = a1;
      return 1;
    }
  }
  return 0;
}
