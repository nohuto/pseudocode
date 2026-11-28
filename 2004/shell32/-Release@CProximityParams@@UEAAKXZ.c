/*
 * XREFs of ?Release@CProximityParams@@UEAAKXZ @ 0x18029F760
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1802A2D44 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProximityParams::Release(CProximityParams *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
