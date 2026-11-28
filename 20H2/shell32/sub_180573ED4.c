/*
 * XREFs of sub_180573ED4 @ 0x180573ED4
 * Callers:
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180573ED4(LPWSTR lpDst)
{
  memset(lpDst, 0, 0x208uLL);
  return ExpandEnvironmentStringsW(L"%WinDir%\\immersivecontrolpanel\\settings", lpDst, 0x104u) - 1 > 0x103
       ? 0x8007007A
       : 0;
}
