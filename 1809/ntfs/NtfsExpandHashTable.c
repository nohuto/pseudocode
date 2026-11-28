/*
 * XREFs of NtfsExpandHashTable @ 0x1C00ADA6C
 * Callers:
 *     NtfsInsertHashEntry @ 0x1C00AE4E8 (NtfsInsertHashEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitHashSegment @ 0x1C00AE440 (NtfsInitHashSegment.c)
 */

void __fastcall NtfsExpandHashTable(unsigned int *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // edx
  _QWORD *v4; // r8
  _QWORD *v5; // r9
  unsigned int v6; // edx
  int v7; // r10d
  unsigned int v8; // eax
  _QWORD *v9; // rcx

  v2 = *a1;
  if ( v2 == 0x8000 )
  {
    a1[2] = 0;
  }
  else
  {
    v3 = a1[1];
    if ( v2 == v3 )
    {
      a1[2] = 0;
      *(_QWORD *)a1 = 2 * v2;
    }
    else
    {
      if ( (v3 & 0x3FF) == 0 )
      {
        NtfsInitHashSegment(a1, (v2 + v3) >> 10);
        v3 = a1[1];
        v2 = *a1;
      }
      v4 = (_QWORD *)(*(_QWORD *)&a1[2 * ((unsigned __int64)v3 >> 10) + 6] + 16LL * (v3 & 0x3FF));
      v5 = (_QWORD *)(*(_QWORD *)&a1[2 * ((unsigned __int64)(v2 + v3) >> 10) + 6] + 16 * ((v2 + v3) & 0x3FFLL));
      a1[1] = v3 + 1;
      while ( 1 )
      {
        v9 = (_QWORD *)*v4;
        if ( !*v4 )
          break;
        v6 = *a1;
        v7 = *((_DWORD *)v9 + 4);
        v8 = v7 & (*a1 - 1);
        if ( v8 < a1[1] )
          v8 = v7 & (2 * v6 - 1);
        if ( v8 < v6 )
        {
          v4 = (_QWORD *)*v4;
        }
        else
        {
          *v4 = *v9;
          *v9 = *v5;
          *v5 = v9;
        }
      }
    }
  }
}
