/*
 * XREFs of GetDragImageMsg @ 0x1801F2800
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180225530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_180679648;
  if ( !dword_180679648 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180679648 = result;
  }
  return result;
}
