/*
 * XREFs of sub_180235200 @ 0x180235200
 * Callers:
 *     sub_180234EF0 @ 0x180234EF0 (sub_180234EF0.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180234DCC @ 0x180234DCC (sub_180234DCC.c)
 *     sub_1802352C0 @ 0x1802352C0 (sub_1802352C0.c)
 */

__int64 __fastcall sub_180235200(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 **v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
  v4 = (volatile signed __int32 **)(a1 + 304);
  if ( a2[38] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    sub_1802352C0(v4, a2 + 38);
  }
  else if ( sub_180234DCC(v4, (__int64)(a2 + 7)) )
  {
    *(_QWORD *)(a1 + 48) = (*(_QWORD *)(a1 + 304) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 304) != 0LL);
    sub_1802352C0(a2 + 38, a1 + 304);
    a2[6] = *(_QWORD *)(a1 + 48);
    a2[5] = *(_QWORD *)(a1 + 48) + 40LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 40LL;
  return a1;
}
