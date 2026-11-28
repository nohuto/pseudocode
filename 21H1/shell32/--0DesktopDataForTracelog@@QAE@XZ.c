/*
 * XREFs of ??0DesktopDataForTracelog@@QAE@XZ @ 0x699503A5
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@ABEJXZ @ 0x6994F7E1 (-WriteSerializedDataToTracelog@DesktopData@@ABEJXZ.c)
 * Callees:
 *     <none>
 */

DesktopDataForTracelog *__thiscall DesktopDataForTracelog::DesktopDataForTracelog(DesktopDataForTracelog *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  return this;
}
