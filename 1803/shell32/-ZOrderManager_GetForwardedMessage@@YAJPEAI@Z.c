/*
 * XREFs of ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x18009B5D4
 * Callers:
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x18009B540 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180449830 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

__int64 __fastcall ZOrderManager_GetForwardedMessage(unsigned int *a1)
{
  signed int Error; // ebx
  UINT v2; // eax

  *a1 = 0;
  Error = 0;
  v2 = CZOrderManager::s_uForwardMessage;
  if ( !CZOrderManager::s_uForwardMessage )
  {
    v2 = RegisterWindowMessageW(L"ForwardMessage");
    CZOrderManager::s_uForwardMessage = v2;
    if ( !v2 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
      v2 = CZOrderManager::s_uForwardMessage;
    }
  }
  *a1 = v2;
  return (unsigned int)Error;
}
