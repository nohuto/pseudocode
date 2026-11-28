/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x1800A4630
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800A4BB8 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??_GCMenuBandMetrics@@AEAAPEAXI@Z @ 0x1800A423C (--_GCMenuBandMetrics@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 29) - 1);
  *((_DWORD *)this + 29) = result;
  if ( !(_DWORD)result )
  {
    CMenuBandMetrics::`scalar deleting destructor'(this);
    return 0LL;
  }
  return result;
}
