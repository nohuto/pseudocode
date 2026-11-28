/*
 * XREFs of EEL_GetProcessName @ 0x1C0230EC0
 * Callers:
 *     EEL_GetProcessInfo @ 0x1C0230D88 (EEL_GetProcessInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EEL_GetProcessName(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v3; // r8
  __int16 v4; // r9
  unsigned __int16 v5; // r8
  __int64 v6; // rcx
  __int16 v7; // r9

  result = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_WORD *)a2 = 0;
  v3 = *(_WORD *)a1 >> 1;
  v4 = v3;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( v5 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      while ( *(_WORD *)(v6 + 2LL * v5) != 92 )
      {
        result = 0xFFFFLL;
        if ( !--v5 )
          return result;
      }
      v7 = 2 * (v4 - v5) - 2;
      *(_WORD *)(a2 + 2) = v7;
      result = v6 + 2 * (v5 + 1LL);
      *(_WORD *)a2 = v7;
      *(_QWORD *)(a2 + 8) = result;
    }
  }
  return result;
}
