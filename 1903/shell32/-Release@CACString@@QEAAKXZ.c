/*
 * XREFs of ?Release@CACString@@QEAAKXZ @ 0x1800F6B9C
 * Callers:
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800D3840 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800D38E0 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800D39A0 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800D740C (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1800F6B80 (-_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CACString::Release(CACString *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    LocalFree(*((HLOCAL *)this + 2));
    operator delete(this, 0x18uLL);
  }
  return v2;
}
