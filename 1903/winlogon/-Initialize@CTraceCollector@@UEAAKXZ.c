/*
 * XREFs of ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140011080
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x1400110B8 (-Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400111B0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

__int64 __fastcall CTraceCollector::Initialize(CTraceCollector *this)
{
  unsigned int v2; // edi

  v2 = CDataStoreObject::Initialize(this);
  if ( !v2 )
    Microsoft::Diagnostics::UtcWrapperBase::Initialize((CTraceCollector *)((char *)this + 96));
  return v2;
}
