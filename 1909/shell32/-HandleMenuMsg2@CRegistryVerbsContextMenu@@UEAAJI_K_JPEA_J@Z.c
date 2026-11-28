/*
 * XREFs of ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z @ 0x1802CAFE0
 * Callers:
 *     ?HandleMenuMsg@CRegistryVerbsContextMenu@@UEAAJI_K_J@Z @ 0x1802CB020 (-HandleMenuMsg@CRegistryVerbsContextMenu@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z @ 0x1802CBE20 (-_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::HandleMenuMsg2(
        CRegistryVerbsContextMenu *this,
        int a2,
        HMENU a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 result; // rax

  if ( a2 == 279 )
    result = CRegistryVerbsContextMenu::_InitMenuPopup((CRegistryVerbsContextMenu *)((char *)this - 8), a3);
  else
    result = 2147500033LL;
  if ( a5 )
    *a5 = 0LL;
  return result;
}
