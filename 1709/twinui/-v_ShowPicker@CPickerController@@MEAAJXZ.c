/*
 * XREFs of ?v_ShowPicker@CPickerController@@MEAAJXZ @ 0x18036F430
 * Callers:
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x180386E80 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::v_ShowPicker(CPickerController *this)
{
  tagMSG msg; // [rsp+30h] [rbp-38h] BYREF

  this->_fShowPicker = 1;
  do
  {
    if ( (unsigned int)PeekMessageExW(&msg, 0LL, 0LL, 0LL, 1) )
    {
      if ( msg.message == 18 )
        this->_fShowPicker = 0;
      TranslateMessage(&msg);
      DispatchMessageW(&msg);
    }
    else
    {
      WaitMessageEx();
    }
  }
  while ( this->_fShowPicker );
  return 0LL;
}
