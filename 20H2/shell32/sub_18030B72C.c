/*
 * XREFs of sub_18030B72C @ 0x18030B72C
 * Callers:
 *     sub_180302F70 @ 0x180302F70 (sub_180302F70.c)
 * Callees:
 *     sub_18030B9AC @ 0x18030B9AC (sub_18030B9AC.c)
 */

__int64 __fastcall sub_18030B72C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        double *a8,
        _QWORD *a9)
{
  unsigned int v9; // edi
  ULONGLONG TickCount64; // rax
  ULONGLONG v14; // r14

  v9 = 0;
  *a8 = 0.0;
  *a9 = 0LL;
  TickCount64 = GetTickCount64();
  v14 = TickCount64;
  if ( *(_QWORD *)(a1 + 32) < TickCount64 && *(_DWORD *)(a1 + 40) )
  {
    if ( a4 || a6 )
    {
      if ( *(_QWORD *)a1 )
        *a8 = sub_18030B9AC(a1, TickCount64, a4, a5, a6, a7, a2, a3, (__int64)a9);
    }
    ++*(_QWORD *)a1;
    *(_QWORD *)(a1 + 8) = a4;
    *(_QWORD *)(a1 + 16) = a6;
    *(_QWORD *)(a1 + 24) = a2;
    *(_QWORD *)(a1 + 32) = v14;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v9;
}
