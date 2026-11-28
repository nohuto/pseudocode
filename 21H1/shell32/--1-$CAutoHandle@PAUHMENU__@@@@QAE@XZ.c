/*
 * XREFs of ??1?$CAutoHandle@PAUHMENU__@@@@QAE@XZ @ 0x69B2FA0D
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@@Z @ 0x69C7A53A (-_CreateSubCommands@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     <none>
 */

HMENU __thiscall CAutoHandle<HMENU__ *>::~CAutoHandle<HMENU__ *>(HMENU *this)
{
  HMENU result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (HMENU)DestroyMenu(result);
  return result;
}
