/*
 * XREFs of ?Release@CProximityParams@@UEAAKXZ @ 0x1802710F0
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x180274524 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CProximityParams::Release(CProximityParams *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
