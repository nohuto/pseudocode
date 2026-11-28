/*
 * XREFs of ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x180076A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180022124 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x180075598 (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 *     DllRelease @ 0x18008F46C (DllRelease.c)
 */

__int64 __fastcall ATL::CComObjectNoLock<CSearchCompletedCallback>::Release(int *a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edi

  v3 = ATL::SafeDecrementReferenceMultiThread(a1 + 2);
  if ( !v3 && a1 )
  {
    *v2 = -1073741823;
    *(_QWORD *)a1 = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
    DllRelease();
    std::function<long (void)>::~function<long (void)>((__int64)(a1 + 8));
    operator delete(a1);
  }
  return v3;
}
