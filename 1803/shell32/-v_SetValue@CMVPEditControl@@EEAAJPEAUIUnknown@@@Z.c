/*
 * XREFs of ?v_SetValue@CMVPEditControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802A1B20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x18029E7A0 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_SetValue(IUnknown **this, struct IUnknown *a2)
{
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, &Properties_MVPControl_SetValue_Start);
  IUnknown_Set(this + 46, a2);
  IUnknown_Set(this + 47, a2);
  *((_DWORD *)this + 24) = 0;
  if ( this[44] )
    CMVPEditControl::_LoadControlFromIUnknown(this, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0(v4, &Properties_MVPControl_SetValue_Stop);
  return 0LL;
}
