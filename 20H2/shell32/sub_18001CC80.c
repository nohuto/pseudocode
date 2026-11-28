/*
 * XREFs of sub_18001CC80 @ 0x18001CC80
 * Callers:
 *     SHELL32_Printers_CreateBindInfo_0 @ 0x18001CBC0 (SHELL32_Printers_CreateBindInfo_0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18001CC80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
