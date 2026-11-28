/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800C2630
 * Callers:
 *     CFontPropertySetStg_CreateInstance @ 0x1800C1E80 (CFontPropertySetStg_CreateInstance.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1800C2250 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x1800F3C80 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x1800F3C90 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??_GCFontPropertySetStg@@AEAAPEAXI@Z @ 0x1800C23FC (--_GCFontPropertySetStg@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  unsigned __int32 v2; // ebx
  __int64 *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v2 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = (__int64 *)((char *)this + 40);
    if ( *v4 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IUpdatableItemSet>(v4);
    }
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    CFontPropertySetStg::`scalar deleting destructor'(this);
  }
  return v2;
}
