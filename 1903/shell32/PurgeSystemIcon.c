/*
 * XREFs of PurgeSystemIcon @ 0x1800FBB88
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180247104 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18027B3E0 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18005DC50 (-IsExemptFromPurging@@YA_NH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  __int64 v2; // rdx

  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1, v2);
}
