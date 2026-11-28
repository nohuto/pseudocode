/*
 * XREFs of ?get_Files@CFileActivatedEventArgs@@UEAAJPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180408690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::get_Files(__int64 a1, void **a2)
{
  return Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(a1 + 336),
           &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
           a2);
}
