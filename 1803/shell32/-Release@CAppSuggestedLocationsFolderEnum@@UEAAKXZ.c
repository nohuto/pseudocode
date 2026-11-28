/*
 * XREFs of ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x180317270
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ @ 0x1800F2F10 (-Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ.c)
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803167E0 (-EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x18031651C (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::Release(CAppSuggestedLocationsFolderEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(this, 1);
  return v1;
}
