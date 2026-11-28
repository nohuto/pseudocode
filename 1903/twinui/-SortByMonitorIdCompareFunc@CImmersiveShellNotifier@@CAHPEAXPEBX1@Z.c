/*
 * XREFs of ?SortByMonitorIdCompareFunc@CImmersiveShellNotifier@@CAHPEAXPEBX1@Z @ 0x180092380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellNotifier::SortByMonitorIdCompareFunc(
        void *__formal,
        _DWORD *prgMonitorDataA,
        _DWORD *prgMonitorDataB)
{
  return (unsigned int)(*prgMonitorDataA - *prgMonitorDataB);
}
