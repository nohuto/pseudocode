/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x18032EF00
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@W7EAAKXZ @ 0x18011F0B0 (-Release@CMergedFldrContextMenu@@W7EAAKXZ.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x18032C4C0 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCMergedFldrContextMenu@@AEAAPEAXI@Z @ 0x18032BE08 (--_GCMergedFldrContextMenu@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFldrContextMenu::Release(CMergedFldrContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMergedFldrContextMenu::`scalar deleting destructor'(this);
  return v1;
}
