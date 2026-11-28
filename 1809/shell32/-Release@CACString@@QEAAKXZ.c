/*
 * XREFs of ?Release@CACString@@QEAAKXZ @ 0x1804713E0
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F0DF0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F1808 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800F18A8 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800F19D4 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CACString::Release(CACString *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    LocalFree(*((HLOCAL *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
