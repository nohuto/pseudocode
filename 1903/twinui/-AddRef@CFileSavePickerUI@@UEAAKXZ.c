/*
 * XREFs of ?AddRef@CFileSavePickerUI@@UEAAKXZ @ 0x1801195F0
 * Callers:
 *     ?AddRef@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800C8500 (-AddRef@CPickerClosingEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CFileSavePickerUI@@WCA@EAAKXZ @ 0x1800D44F0 (-AddRef@CFileSavePickerUI@@WCA@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x1800D4500 (-AddRef@CFileOpenPickerUI@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUI::AddRef(CProximityShareOperation *this)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = (signed __int64)this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable;
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,
           v1 + 1,
           v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
