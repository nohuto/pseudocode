/*
 * XREFs of PurgeSystemIcon @ 0x1800FBB38
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18009A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802466D4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18027AB50 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x1800A4BF0 (-IsExemptFromPurging@@YA_NH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  __int64 v2; // rdx

  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1, v2);
}
