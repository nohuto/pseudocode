/*
 * XREFs of ?get_Data@CProximityShareOperation@@UEAAJPEAPEAUIDataPackageView@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18045F610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProximityShareOperation::get_Data(
        CProximityShareOperation *this,
        Windows::ApplicationModel::DataTransfer::IDataPackageView **ppDataPackageView)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  v2 = (Microsoft::WRL::AgileRef *)(*(_QWORD *)&this->gap10 + 16LL);
  if ( v2->ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             v2,
             &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
             (void **)ppDataPackageView);
  *ppDataPackageView = 0LL;
  return 2147942487LL;
}
