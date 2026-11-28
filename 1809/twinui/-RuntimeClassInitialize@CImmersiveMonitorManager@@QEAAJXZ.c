/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x1800607A0
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800606F4 (--$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800607F4 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     DPA_Create @ 0x180092BB0 (DPA_Create.c)
 */

__int64 __fastcall CImmersiveMonitorManager::RuntimeClassInitialize(CImmersiveMonitorManager *this)
{
  HDPA v2; // rax
  BOOL v3; // edx
  __int64 result; // rax

  v2 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 29) = v2;
  v3 = v2 != 0LL;
  result = v2 == 0LL ? 0x8007000E : 0;
  if ( v3 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveMonitorManager *)((char *)this + 168));
  return result;
}
