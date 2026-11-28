/*
 * XREFs of CreateFileDowngrade_Win7 @ 0x180035020
 * Callers:
 *     CreateFileInternal @ 0x180034870 (CreateFileInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall CreateFileDowngrade_Win7(_DWORD *a1)
{
  *a1 |= 0x20000u;
}
