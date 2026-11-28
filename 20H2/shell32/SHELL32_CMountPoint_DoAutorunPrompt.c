/*
 * XREFs of SHELL32_CMountPoint_DoAutorunPrompt @ 0x1802A9C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall SHELL32_CMountPoint_DoAutorunPrompt(void *a1)
{
  return SHCreateThread(sub_18043E7B0, a1, 0x28u, 0LL);
}
