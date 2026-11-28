/*
 * XREFs of ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180007344
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180007E8C (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180227574 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800079D0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetHandlerClsid(CAssocShellVerbElement *this, unsigned __int16 **a2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)this + 8;
  result = CAssocShellVerbElement::QueryString((char *)this + 8, 38207501LL, 0LL, a2);
  if ( (int)result < 0 )
    return CAssocShellVerbElement::QueryString(v2, 38207500LL, 0LL, a2);
  return result;
}
