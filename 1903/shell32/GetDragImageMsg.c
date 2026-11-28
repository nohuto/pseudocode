/*
 * XREFs of GetDragImageMsg @ 0x1801F5E0C
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022A390 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_18067CA14;
  if ( !dword_18067CA14 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_18067CA14 = result;
  }
  return result;
}
