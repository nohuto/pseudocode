/*
 * XREFs of ?get_Data@CProximityShareOperation@@UEAAJPEAPEAUIDataPackageView@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18042B880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProximityShareOperation::get_Data(
        CProximityShareOperation *this,
        struct Windows::ApplicationModel::DataTransfer::IDataPackageView **a2)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  v2 = (Microsoft::WRL::AgileRef *)(*((_QWORD *)this + 4) + 16LL);
  if ( *(_QWORD *)v2 )
    return Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, (void **)a2);
  *a2 = 0LL;
  return 2147942487LL;
}
