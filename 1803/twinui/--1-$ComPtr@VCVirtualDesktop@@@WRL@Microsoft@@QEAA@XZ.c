/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ @ 0x180396368
 * Callers:
 *     _CVirtualDesktop_CreateInstance_::_1_::dtor$0 @ 0x180396567 (_CVirtualDesktop_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CVirtualDesktop>::~ComPtr<CVirtualDesktop>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(a1);
}
