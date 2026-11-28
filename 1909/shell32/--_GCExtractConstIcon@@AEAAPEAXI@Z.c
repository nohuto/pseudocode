/*
 * XREFs of ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x18000AEB0
 * Callers:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x18000AE80 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

_RTL_CRITICAL_SECTION *__fastcall CExtractConstIcon::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *(_QWORD *)&this->LockCount = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  this->OwningThread = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  this->LockSemaphore = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  this->SpinCount = (ULONG_PTR)&CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  CoTaskMemFree(this[27].LockSemaphore);
  SafeRelease<IItemCollection>(&this[27].SpinCount);
  DeleteCriticalSection(this + 28);
  CZeroInitNew::operator delete(this);
  return this;
}
