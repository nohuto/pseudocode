/*
 * XREFs of ??0CCrashDetector@@QEAA@XZ @ 0x1800BB2D4
 * Callers:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18032830C (--0FlowUIBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CCrashDetector *__fastcall CCrashDetector::CCrashDetector(CCrashDetector *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
