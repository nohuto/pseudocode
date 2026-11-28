/*
 * XREFs of sub_1802A0020 @ 0x1802A0020
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_18029CDD0 @ 0x18029CDD0 (sub_18029CDD0.c)
 */

__int64 __fastcall sub_1802A0020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18029CDD0((LPVOID)a1, 1);
  return v1;
}
