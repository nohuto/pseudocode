/*
 * XREFs of sub_1805277FC @ 0x1805277FC
 * Callers:
 *     sub_1805274AC @ 0x1805274AC (sub_1805274AC.c)
 *     sub_180527580 @ 0x180527580 (sub_180527580.c)
 *     sub_180527654 @ 0x180527654 (sub_180527654.c)
 *     sub_180527728 @ 0x180527728 (sub_180527728.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805277FC(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}
