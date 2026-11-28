/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x18008B470
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008B3C4 (--$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     DPA_Create @ 0x1800489A0 (DPA_Create.c)
 */

HRESULT __fastcall CImmersiveMonitorManager::RuntimeClassInitialize(CImmersiveMonitorManager *this)
{
  _DPA *v2; // rax

  v2 = g_pfn_DPA_Create(4);
  this->_dpaMonitorInfo.m_hdpa = v2;
  if ( v2 )
    return CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  else
    return -2147024882;
}
