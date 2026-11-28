/*
 * XREFs of GetDragImageMsg @ 0x1801AC128
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1801DC050 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_1805FA630;
  if ( !dword_1805FA630 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1805FA630 = result;
  }
  return result;
}
