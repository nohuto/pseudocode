/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000C548
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800094C0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000A130 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18000C68C (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetCheckBoxText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 128);
  if ( (v3 & 0x80u) != 0 )
  {
    v4 = 3131LL;
  }
  else if ( (v3 & 8) != 0 )
  {
    if ( (unsigned __int8)CImmersiveOpenWithUI::_GetActionIdProtocolText(*((_QWORD *)this + 43), 1LL, &v6) )
      v4 = v6;
    else
      v4 = 3120LL;
  }
  else
  {
    v4 = (v3 & 0x10) != 0 ? 3217 : 3116;
  }
  return SHFormatResMessageArgAlloc(&_ImageBase, v4, a2);
}
