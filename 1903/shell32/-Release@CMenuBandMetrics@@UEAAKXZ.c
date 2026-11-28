/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x180510C00
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18050EE88 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CMenuBandMetrics@@AEAA@XZ @ 0x18050F094 (--1CMenuBandMetrics@@AEAA@XZ.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 29) - 1);
  *((_DWORD *)this + 29) = result;
  if ( !(_DWORD)result )
  {
    CMenuBandMetrics::~CMenuBandMetrics(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
