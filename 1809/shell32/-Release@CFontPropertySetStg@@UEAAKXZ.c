/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800E74C0
 * Callers:
 *     CFontPropertySetStg_CreateInstance @ 0x1800E73E0 (CFontPropertySetStg_CreateInstance.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1800F5EF0 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x180129F70 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x180129F80 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??_GCFontPropertySetStg@@AEAAPEAXI@Z @ 0x1800E751C (--_GCFontPropertySetStg@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this, unsigned int a2)
{
  unsigned __int32 v3; // ebx
  __int64 *v5; // rcx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v3 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v5 = (__int64 *)((char *)this + 40);
    if ( *v5 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IUpdatableItemSet>(v5);
    }
    v3 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    CFontPropertySetStg::`scalar deleting destructor'(this, a2);
  }
  return v3;
}
