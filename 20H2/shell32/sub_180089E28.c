/*
 * XREFs of sub_180089E28 @ 0x180089E28
 * Callers:
 *     sub_180089EB0 @ 0x180089EB0 (sub_180089EB0.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FCD14 @ 0x1801FCD14 (sub_1801FCD14.c)
 * Callees:
 *     sub_18002E178 @ 0x18002E178 (sub_18002E178.c)
 */

__int64 __fastcall sub_180089E28(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  _WORD *v5; // rax

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 || (v5 = *(_WORD **)(a1 + 720)) == 0LL || !*v5 || *(_QWORD *)(a1 + 560) )
  {
    *(_DWORD *)(a1 + 1008) = -2;
    v3 = -2;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 1008);
  }
  if ( !v3 )
  {
    v3 = (unsigned int)sub_18002E178(*(IUnknown **)(a1 + 728)) != 0 ? 1 : -2;
    *(_DWORD *)(a1 + 1008) = v3;
  }
  LOBYTE(v1) = v3 != -2;
  return v1;
}
