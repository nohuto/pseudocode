/*
 * XREFs of SHELL32_906 @ 0x1800C7B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SHELL32_906()
{
  DWORD *v0; // rax

  v0 = (DWORD *)Global_WindowsStorage_tlsIconCache();
  return sub_1800358E4(*v0, 0LL);
}
