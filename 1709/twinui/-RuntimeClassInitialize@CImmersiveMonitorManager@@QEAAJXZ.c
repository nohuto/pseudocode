/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x1800320FC
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AEBC0 (--$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180029320 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     DPA_Create @ 0x1800B6E90 (DPA_Create.c)
 */

__int64 __fastcall CImmersiveMonitorManager::RuntimeClassInitialize(CImmersiveMonitorManager *this)
{
  _DPA *v2; // rax
  BOOL v3; // edx
  __int64 result; // rax

  v2 = g_pfn_DPA_Create(4);
  this->_dpaMonitorInfo.m_hdpa = v2;
  v3 = v2 != 0LL;
  result = v2 == 0LL ? 0x8007000E : 0;
  if ( v3 )
    return CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  return result;
}
