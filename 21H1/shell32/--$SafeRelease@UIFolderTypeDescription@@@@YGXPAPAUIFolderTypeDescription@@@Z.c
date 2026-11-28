/*
 * XREFs of ??$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z @ 0x698B57AD
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?_ReleaseDescriptionCB@@YGXPAPAUIFolderTypeDescription@@@Z @ 0x69A5B410 (-_ReleaseDescriptionCB@@YGXPAPAUIFolderTypeDescription@@@Z.c)
 *     ??_GCTopViewCommandEnumerator@@AAEPAXI@Z @ 0x69AE0F85 (--_GCTopViewCommandEnumerator@@AAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0 (-Release@CFolderTypeDescription@@UAGKXZ.c)
 */

void __thiscall SafeRelease<IFolderTypeDescription>(CFolderTypeDescription **this)
{
  CFolderTypeDescription *v1; // edx
  unsigned int (__stdcall *v2)(CFolderTypeDescription *__hidden); // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    v2 = *(unsigned int (__stdcall **)(CFolderTypeDescription *__hidden))(*(_DWORD *)v1 + 8);
    if ( v2 == CFolderTypeDescription::Release )
      CFolderTypeDescription::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CFolderTypeDescription *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
