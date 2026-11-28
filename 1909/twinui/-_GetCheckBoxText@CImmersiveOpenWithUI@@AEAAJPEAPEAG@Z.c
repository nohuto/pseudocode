/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180271B54
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026D450 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027239C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x180271AB8 (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetCheckBoxText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  __int64 v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 128);
  if ( (v3 & 0x80u) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 43), 1, &v7) )
        v5 = v7;
      else
        v5 = 3120LL;
    }
    else
    {
      v5 = (v3 & 0x10) != 0 ? 3217 : 3116;
    }
  }
  else
  {
    v5 = 3131LL;
  }
  return SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, *((_QWORD *)this + 43));
}
