/*
 * XREFs of ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1801D0520
 * Callers:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CE8B0 (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801D7E9C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetBurnHR(IPropertyBag **this)
{
  unsigned int v1; // ebx
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  v1 = -2147467259;
  if ( PSPropertyBag_ReadDWORD(this[86], L"HR", &value) >= 0 )
    return value;
  return v1;
}
