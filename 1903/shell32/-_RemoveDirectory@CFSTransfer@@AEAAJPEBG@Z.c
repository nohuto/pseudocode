/*
 * XREFs of ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x180426944
 * Callers:
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180420390 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180421420 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     Win32RemoveDirectory @ 0x180194F00 (Win32RemoveDirectory.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18041D6F4 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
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
