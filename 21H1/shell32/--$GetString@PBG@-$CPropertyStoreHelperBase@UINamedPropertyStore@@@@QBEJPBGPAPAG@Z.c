/*
 * XREFs of ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9
 * Callers:
 *     ?DoesHomeGroupComputerSupportWake@@YG_NPBG@Z @ 0x69B898DF (-DoesHomeGroupComputerSupportWake@@YG_NPBG@Z.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A23A (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@.c)
 *     ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72 (-GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z.c)
 *     ?WakeHomeGroupComputer@@YGJPBG@Z @ 0x69B8DA04 (-WakeHomeGroupComputer@@YGJPBG@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z @ 0x69B8EF8B (-_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AAEJXZ @ 0x69C634B4 (-_EnsureComputerInfo@CHomeGroupMachineImage@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x69A39D81 (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 *     ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x69A472BA (-TryStealString@CPropVariant@@QAE_NPAPAG@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
        _DWORD *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int FailIf; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v6; // [esp+2Ch] [ebp-4h]

  pvar.vt = 0;
  *a3 = 0;
  v6 = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(this, a2, &pvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
    FailIf = -2147352571;
  PropVariantClear(&pvar);
  return FailIf;
}
