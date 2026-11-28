/*
 * XREFs of InitCSInfo @ 0x1C0010DD4
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C0020E80 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     GetChannelDescForInterface @ 0x1C0010994 (GetChannelDescForInterface.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall InitCSInfo(__int64 a1, int a2)
{
  PUSB_INTERFACE_DESCRIPTOR result; // rax

  result = GetChannelDescForInterface(a1);
  if ( result )
  {
    result = (PUSB_INTERFACE_DESCRIPTOR)result->bInterfaceNumber;
    *(_DWORD *)(a1 + 600) = (_DWORD)result;
    *(_DWORD *)(a1 + 596) = a2;
    *(_BYTE *)(a1 + 592) = 1;
  }
  return result;
}
