/*
 * XREFs of _lambda_2998a484fcd7d742033ed970065ccf76_::__lambda_2998a484fcd7d742033ed970065ccf76_ @ 0x18020C2BC
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_2998a484fcd7d742033ed970065ccf76_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020CC30 (--_E-$CTaskWrapper@V_lambda_2998a484fcd7d742033ed970065ccf76_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18020D0AC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$4 @ 0x18020D324 (_CSingleViewShellExperience--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18020C5DC (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2998a484fcd7d742033ed970065ccf76_::__lambda_2998a484fcd7d742033ed970065ccf76_(__int64 a1)
{
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 32));
  WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)a1);
}
