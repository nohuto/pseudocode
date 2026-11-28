/*
 * XREFs of sub_180399B34 @ 0x180399B34
 * Callers:
 *     sub_180392B80 @ 0x180392B80 (sub_180392B80.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180399B34(__int64 *a1)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx

  v2 = 0;
  *a1 = 0LL;
  AcquireSRWLockExclusive(&stru_1806D8218);
  v3 = (volatile signed __int32 *)qword_1806DB948;
  if ( qword_1806DB948 )
  {
    *a1 = qword_1806DB948;
    _InterlockedIncrement(v3);
  }
  else
  {
    v4 = sub_180040F50(0x28uLL);
    v5 = (__int64)v4;
    if ( v4 )
    {
      *(_DWORD *)v4 = 1;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      *((_DWORD *)v4 + 8) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      qword_1806DB948 = v5;
      *a1 = v5;
    }
    v2 = v5 == 0 ? 0x8007000E : 0;
  }
  ReleaseSRWLockExclusive(&stru_1806D8218);
  return v2;
}
