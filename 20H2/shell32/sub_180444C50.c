/*
 * XREFs of sub_180444C50 @ 0x180444C50
 * Callers:
 *     sub_18044B5D0 @ 0x18044B5D0 (sub_18044B5D0.c)
 * Callees:
 *     sub_180440840 @ 0x180440840 (sub_180440840.c)
 */

__int64 __fastcall sub_180444C50(__int64 a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*(_DWORD *)(a1 + 8))-- == 1;
  v2 = *(_DWORD *)(a1 + 8);
  if ( v1 )
    sub_180440840((_QWORD *)a1);
  return v2;
}
