/*
 * XREFs of ?_GetPropertyValue@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x1801E0260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_GetPropertyValue(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        const wchar_t *pszName,
        IInspectable **ppInspectableValue)
{
  unsigned int v5; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  *ppInspectableValue = 0LL;
  v5 = -2147024809;
  if ( CompareStringOrdinal(pszName, -1, L"DisplayData", -1, 1) == 2 )
  {
    propvar.decVal.Lo64 = (unsigned __int64)WindowsGetStringRawBuffer(this->_strDisplayData.hstr_, 0LL);
    propvar.vt = 31;
    return (unsigned int)PropVariantToWinRTPropertyValue(
                           &propvar,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           (void **)ppInspectableValue);
  }
  return v5;
}
