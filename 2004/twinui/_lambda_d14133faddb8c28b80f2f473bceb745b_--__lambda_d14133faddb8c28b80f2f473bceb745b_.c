/*
 * XREFs of _lambda_d14133faddb8c28b80f2f473bceb745b_::__lambda_d14133faddb8c28b80f2f473bceb745b_ @ 0x180211EAC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d14133faddb8c28b80f2f473bceb745b___::_scalar_deleting_destructor_ @ 0x1802127D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d14133faddb8c28b80f2f473bceb745b___--_scala.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180212CDC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$4 @ 0x180212F2E (_CSingleViewShellExperience--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180212150 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d14133faddb8c28b80f2f473bceb745b_::__lambda_d14133faddb8c28b80f2f473bceb745b_(__int64 a1)
{
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 32));
  WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a1);
}
