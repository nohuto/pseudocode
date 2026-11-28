/*
 * XREFs of ?v_SetValue@CMVPEditControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802FD810
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x1802FA000 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_SetValue(IUnknown **this, struct IUnknown *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_MVPControl_SetValue_Start, a3);
  IUnknown_Set(this + 46, a2);
  IUnknown_Set(this + 47, a2);
  *((_DWORD *)this + 24) = 0;
  if ( this[44] )
    CMVPEditControl::_LoadControlFromIUnknown(this, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0(v5, (__int64)&Properties_MVPControl_SetValue_Stop, v6);
  return 0LL;
}
