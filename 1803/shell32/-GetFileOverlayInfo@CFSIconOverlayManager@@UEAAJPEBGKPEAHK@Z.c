/*
 * XREFs of ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18008E730
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x18008E4D4 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x18008E8E0 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5)
{
  EnableExternalOverlayIdentifiers();
  return CFSIconOverlayManager::_GetFileOverlayInfo(this, a2, a3, 100, a4, a5);
}
