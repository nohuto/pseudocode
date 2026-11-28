/*
 * XREFs of RegValChoice_Close @ 0x14008883C
 * Callers:
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14006EE3C (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall RegValChoice_Close(__int64 a1)
{
  LSTATUS result; // eax

  if ( *(_DWORD *)a1 )
  {
    result = RegCloseKey(*(HKEY *)(a1 + 8));
    *(_DWORD *)a1 = 0;
  }
  return result;
}
