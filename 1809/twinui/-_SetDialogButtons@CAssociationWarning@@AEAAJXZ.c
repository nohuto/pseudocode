/*
 * XREFs of ?_SetDialogButtons@CAssociationWarning@@AEAAJXZ @ 0x18014FBEC
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x18014EEA0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18014ED44 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 */

__int64 __fastcall CAssociationWarning::_SetDialogButtons(CAssociationWarning *this)
{
  __int64 result; // rax
  unsigned int v2; // ebx
  unsigned int v4; // edi
  int v5; // r9d
  UINT uID[4]; // [rsp+20h] [rbp-128h]
  WCHAR Buffer[128]; // [rsp+30h] [rbp-118h] BYREF

  uID[0] = 10407;
  result = 0LL;
  uID[1] = 10408;
  v2 = 0;
  do
  {
    if ( v2 >= 2 )
      break;
    v4 = uID[v2];
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v4, Buffer, 128) - 1) <= 0x7F )
    {
      v5 = 3;
      if ( v2 != 1 )
        v5 = 0;
      result = CMessageDialogHelper::AddButton(*(_QWORD *)this, v4, (const unsigned __int16 *)Buffer, v5);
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
