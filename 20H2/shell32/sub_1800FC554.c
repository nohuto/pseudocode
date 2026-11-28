/*
 * XREFs of sub_1800FC554 @ 0x1800FC554
 * Callers:
 *     sub_1800FC488 @ 0x1800FC488 (sub_1800FC488.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1800FC554(__int64 a1, void *a2)
{
  HANDLE CurrentProcess; // rdi
  HANDLE v5; // rax
  HANDLE *v6; // r9
  unsigned int v7; // ebx

  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  v6 = (HANDLE *)(a1 + 16);
  v7 = 0;
  if ( !DuplicateHandle(v5, a2, CurrentProcess, v6, 0, 0, 2u) )
    return (unsigned int)sub_180036360();
  return v7;
}
