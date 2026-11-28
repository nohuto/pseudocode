/*
 * XREFs of sub_140007F68 @ 0x140007F68
 * Callers:
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 */

__int64 __fastcall sub_140007F68(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = sub_140007F90(a1);
  v3 = 0;
  if ( !v2 )
    return *(_DWORD *)(a1 + 300) != 0;
  return v3;
}
