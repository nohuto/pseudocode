/*
 * XREFs of ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x1804262B4
 * Callers:
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18041FCF0 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180420D90 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     Win32RemoveDirectory @ 0x1801945C0 (Win32RemoveDirectory.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18041D054 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::_RemoveDirectory(CFSTransfer *this, char *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  AvoidCurrentDirectory(a2);
  if ( !(unsigned int)Win32RemoveDirectory((const WCHAR *)a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
