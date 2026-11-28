/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x1800287C0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180046970 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___ @ 0x1800516CC (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___ @ 0x180051850 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ @ 0x180069A00 (-Release@CEnumerableObjectCollection@@W7EAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ @ 0x180069A10 (-Release@CEnumerableObjectCollection@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x180028530 (--_ECEnumerableObjectCollection@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx
  CEnumerableObjectCollection *(__fastcall *v3)(CEnumerableObjectCollection *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(CEnumerableObjectCollection *(__fastcall **)(CEnumerableObjectCollection *, char))(*(_QWORD *)this + 72LL);
    if ( v3 == CEnumerableObjectCollection::`vector deleting destructor' )
      CEnumerableObjectCollection::`vector deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
