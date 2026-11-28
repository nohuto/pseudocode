/*
 * XREFs of sub_180088D8C @ 0x180088D8C
 * Callers:
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180088D8C(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 1240) )
  {
    v3 = sub_180040F50(0x30uLL);
    v4 = v3;
    if ( v3 )
    {
      v5 = *(_QWORD *)(a1 + 632);
      *v3 = off_180591230;
      v3[1] = off_180591208;
      *((_DWORD *)v3 + 4) = 1;
      v3[3] = v5;
      v3[4] = a1;
      *((_DWORD *)v3 + 10) = GetCurrentThreadId();
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(a1 + 1240) = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return v1;
}
