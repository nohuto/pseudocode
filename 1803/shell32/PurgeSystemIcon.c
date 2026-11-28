/*
 * XREFs of PurgeSystemIcon @ 0x1800DA4EC
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1801F89B4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18022CB30 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x1800DA510 (-IsExemptFromPurging@@YAHH@Z.c)
 */

void __fastcall PurgeSystemIcon(int a1)
{
  if ( !(unsigned int)IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
