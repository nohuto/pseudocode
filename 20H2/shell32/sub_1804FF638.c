/*
 * XREFs of sub_1804FF638 @ 0x1804FF638
 * Callers:
 *     sub_1804FF540 @ 0x1804FF540 (sub_1804FF540.c)
 *     sub_1804FFA18 @ 0x1804FFA18 (sub_1804FFA18.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1804FF474 @ 0x1804FF474 (sub_1804FF474.c)
 *     sub_1804FF6F8 @ 0x1804FF6F8 (sub_1804FF6F8.c)
 */

__int64 __fastcall sub_1804FF638(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 **v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
  v4 = (volatile signed __int32 **)(a1 + 304);
  if ( a2[38] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    sub_1804FF6F8(v4, a2 + 38);
  }
  else if ( sub_1804FF474(v4, (__int64)(a2 + 7)) )
  {
    *(_QWORD *)(a1 + 48) = (*(_QWORD *)(a1 + 304) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 304) != 0LL);
    sub_1804FF6F8(a2 + 38, a1 + 304);
    a2[6] = *(_QWORD *)(a1 + 48);
    a2[5] = *(_QWORD *)(a1 + 48) + 40LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 40LL;
  return a1;
}
