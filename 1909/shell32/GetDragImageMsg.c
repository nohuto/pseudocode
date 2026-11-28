/*
 * XREFs of GetDragImageMsg @ 0x1801F55CC
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180229920 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_18067CA0C;
  if ( !dword_18067CA0C )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_18067CA0C = result;
  }
  return result;
}
