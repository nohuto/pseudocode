/*
 * XREFs of RestrictArguments @ 0x18002C9A0
 * Callers:
 *     SHRegQueryUSValueW @ 0x18002C800 (SHRegQueryUSValueW.c)
 *     RegGetValueA @ 0x18006F5E0 (RegGetValueA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RestrictArguments(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  int v5; // r11d

  v4 = 0;
  v5 = a2 & 0x30000;
  if ( !a1 || !(_WORD)a2 || a3 && !a4 || v5 && ((v5 - 1) & v5) != 0 )
    return 87;
  return v4;
}
