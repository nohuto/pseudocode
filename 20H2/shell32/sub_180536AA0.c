/*
 * XREFs of sub_180536AA0 @ 0x180536AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180535F6C @ 0x180535F6C (sub_180535F6C.c)
 */

BOOL __fastcall sub_180536AA0(__int64 a1)
{
  unsigned int v1; // edx
  BOOL result; // eax

  v1 = *(_DWORD *)(a1 + 252);
  if ( (v1 & 4) == 0 )
    return sub_180535F6C(*(HWND *)(a1 + 48), (v1 >> 1) & 1);
  return result;
}
