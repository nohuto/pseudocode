/*
 * XREFs of sub_180094FC4 @ 0x180094FC4
 * Callers:
 *     sub_18000ADC0 @ 0x18000ADC0 (sub_18000ADC0.c)
 *     sub_180094F2C @ 0x180094F2C (sub_180094F2C.c)
 * Callees:
 *     sub_180095030 @ 0x180095030 (sub_180095030.c)
 */

__int64 __fastcall sub_180094FC4(void *a1, DWORD *a2)
{
  int v3; // edi

  *a2 = 0;
  v3 = sub_180095030(a1);
  if ( v3 >= 0 )
  {
    *a2 = *GetSidSubAuthority(MEMORY[0], 0);
    LocalFree(0LL);
  }
  return (unsigned int)v3;
}
