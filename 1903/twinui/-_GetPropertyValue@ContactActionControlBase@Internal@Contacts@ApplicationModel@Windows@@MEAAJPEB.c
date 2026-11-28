/*
 * XREFs of ?_GetPropertyValue@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x1801E6700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetPropertyValue(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        const wchar_t *pszName,
        IInspectable **ppInspectableValue)
{
  unsigned int v6; // ebx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v8; // rax
  PROPVARIANT propvar; // [rsp+30h] [rbp-38h] BYREF

  *ppInspectableValue = 0LL;
  v6 = -2147024809;
  if ( CompareStringOrdinal(pszName, -1, L"DisplayName", -1, 1) == 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this->_strDisplayName.hstr_, 0LL);
    propvar.vt = 31;
    propvar.decVal.Lo64 = (unsigned __int64)StringRawBuffer;
    v6 = PropVariantToWinRTPropertyValue(
           &propvar,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           (void **)ppInspectableValue);
  }
  if ( CompareStringOrdinal(pszName, -1, L"Glyph", -1, 1) == 2 )
  {
    v8 = WindowsGetStringRawBuffer(this->_strGlyph.hstr_, 0LL);
    propvar.vt = 31;
    propvar.decVal.Lo64 = (unsigned __int64)v8;
    v6 = PropVariantToWinRTPropertyValue(
           &propvar,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           (void **)ppInspectableValue);
  }
  if ( CompareStringOrdinal(pszName, -1, L"ActionEntries", -1, 1) == 2 )
    return ((__int64 (__fastcall *)(Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *, GUID *, IInspectable **))this->_spObservableActionControlItems.ptr_->QueryInterface)(
             this->_spObservableActionControlItems.ptr_,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             ppInspectableValue);
  return v6;
}
