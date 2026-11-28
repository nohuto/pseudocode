/*
 * XREFs of ?Release@CINIPropStg@@UEAAKXZ @ 0x180385990
 * Callers:
 *     ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x180385600 (-Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z.c)
 * Callees:
 *     ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x180384CA0 (--_GCINIPropStg@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CINIPropStg::Release(CINIPropStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CINIPropStg::`scalar deleting destructor'(this, 1);
  return v1;
}
