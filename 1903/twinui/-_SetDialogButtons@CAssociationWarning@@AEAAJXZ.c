/*
 * XREFs of ?_SetDialogButtons@CAssociationWarning@@AEAAJXZ @ 0x18016B79C
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x18016A9E0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18016A884 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 */

__int64 __fastcall CAssociationWarning::_SetDialogButtons(CAssociationWarning *this)
{
  __int64 result; // rax
  unsigned int v2; // ebx
  unsigned int v4; // edi
  MessageDialogButtonOptions v5; // r9d
  unsigned int rgidsCommand[4]; // [rsp+20h] [rbp-128h]
  wchar_t szLabel[128]; // [rsp+30h] [rbp-118h] BYREF

  rgidsCommand[0] = 10407;
  result = 0LL;
  rgidsCommand[1] = 10408;
  v2 = 0;
  do
  {
    if ( v2 >= 2 )
      break;
    v4 = rgidsCommand[v2];
    if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v4, szLabel, 128) - 1) <= 0x7F )
    {
      v5 = ForceExceptions|SuppressExceptions;
      if ( v2 != 1 )
        v5 = None;
      result = CMessageDialogHelper::AddButton(this->_spDialog.ptr_, v4, szLabel, v5);
    }
    else
    {
      result = 2147942522LL;
    }
    ++v2;
  }
  while ( (int)result >= 0 );
  return result;
}
