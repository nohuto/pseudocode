/*
 * XREFs of ??0CCrashDetector@@QEAA@XZ @ 0x180132690
 * Callers:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1803AC258 (--0FlowUIBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::CCrashDetector(CCrashDetector *this)
{
  this->_spHandler._obj = 0LL;
  this->_shMonitoredObject._obj = 0LL;
  this->_pWaiter = 0LL;
}
