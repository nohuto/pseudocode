/*
 * XREFs of sub_1801B3C7C @ 0x1801B3C7C
 * Callers:
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 *     sub_1801B3BAC @ 0x1801B3BAC (sub_1801B3BAC.c)
 * Callees:
 *     sub_1801B3DA0 @ 0x1801B3DA0 (sub_1801B3DA0.c)
 */

void __fastcall sub_1801B3C7C(_DWORD **a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rdi
  int v6; // esi
  __int64 **v7; // r14
  __int64 *v8; // rdx
  __int64 *v9; // rbx

  EnterCriticalSection(&stru_1806D6720);
  if ( a1 )
    v5 = *a1;
  else
    v5 = 0LL;
  if ( v5 || qword_1806D67D0 && (v5 = *(_DWORD **)qword_1806D67D0) != 0LL )
  {
    v6 = 0;
    if ( (int)*v5 > 0 )
    {
      v7 = (__int64 **)(v5 + 6);
      do
      {
        v8 = *v7;
        if ( *v7 )
        {
          do
          {
            v9 = (__int64 *)*v8;
            sub_1801B3DA0(a1, (char *)v8 + 12, *((unsigned __int16 *)v8 + 4), a3);
            v8 = v9;
          }
          while ( v9 );
        }
        ++v6;
        ++v7;
      }
      while ( v6 < *v5 );
    }
  }
  LeaveCriticalSection(&stru_1806D6720);
}
