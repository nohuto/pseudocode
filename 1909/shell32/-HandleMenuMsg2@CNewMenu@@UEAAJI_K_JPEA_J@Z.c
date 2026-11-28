/*
 * XREFs of ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x18049E6B0
 * Callers:
 *     ?HandleMenuMsg@CNewMenu@@UEAAJI_K_J@Z @ 0x18049E6F0 (-HandleMenuMsg@CNewMenu@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CNewMenu::HandleMenuMsg2(CNewMenu *this, int a2, HMENU a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( a2 == 279 )
    CNewMenu::_InitMenuPopup((CNewMenu *)((char *)this - 24), a3);
  else
    v5 = -2147467263;
  if ( a5 )
    *a5 = 0LL;
  return v5;
}
