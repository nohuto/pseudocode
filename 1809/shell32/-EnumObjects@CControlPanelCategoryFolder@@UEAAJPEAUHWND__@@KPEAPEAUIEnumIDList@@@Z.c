/*
 * XREFs of ?EnumObjects@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1800F8F10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CControlPanelCategoryEnum@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8F60 (-CreateInstance@CControlPanelCategoryEnum@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::EnumObjects(
        CControlPanelCategoryFolder *this,
        HWND a2,
        char a3,
        struct IEnumIDList **a4)
{
  unsigned int v5; // ebx
  const struct _GUID *v6; // rcx

  *a4 = 0LL;
  v5 = 1;
  if ( (a3 & 0x20) != 0 && !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
    return (unsigned int)CControlPanelCategoryEnum::CreateInstance(v6, (void **)a4);
  return v5;
}
