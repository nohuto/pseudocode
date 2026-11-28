/*
 * XREFs of ?SetTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@W4InputTrackerType@@@Z @ 0x18033ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z @ 0x180053CA4 (--4-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollect.c)
 */

__int64 *__fastcall InputTracker::SetTrackedInputTypeForApplication(__int64 a1, __int64 a2, int a3)
{
  __int64 *result; // rax

  result = Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=((__int64 *)(a1 + 24), a2);
  *(_DWORD *)(a1 + 16) = a3;
  return result;
}
