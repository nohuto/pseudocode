/*
 * XREFs of ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z @ 0x18045C67C
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x18045D2D4 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall DevicesUIError::SetHeader(
        DevicesUIError *this,
        const wchar_t *pszAppName,
        const wchar_t *pszMessage)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rdi
  HRESULT result; // eax

  v6 = StrToID(L"eAppName");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v8 = StrToID(L"eGeneralError");
  v9 = DirectUI::Element::FindDescendent(this, v8);
  result = DirectUI::Element::SetContentString(Descendent, pszAppName);
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(v9, pszMessage);
  return result;
}
