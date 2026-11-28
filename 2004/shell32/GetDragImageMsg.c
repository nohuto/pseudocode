/*
 * XREFs of GetDragImageMsg @ 0x1802187E0
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802503D0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_1806D68E8;
  if ( !dword_1806D68E8 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1806D68E8 = result;
  }
  return result;
}
