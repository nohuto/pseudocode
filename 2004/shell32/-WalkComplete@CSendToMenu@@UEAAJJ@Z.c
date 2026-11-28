/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x1800250D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &SendTo_Populate_Stop);
  return 0LL;
}
