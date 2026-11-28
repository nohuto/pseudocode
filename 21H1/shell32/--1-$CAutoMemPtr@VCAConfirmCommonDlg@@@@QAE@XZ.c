/*
 * XREFs of ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QAE@XZ @ 0x69B36F5D
 * Callers:
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x69B36C48 (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJA.c)
 *     ?Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z @ 0x69BA79E0 (-Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(_DWORD *this)
{
  int (__thiscall ***v1)(_DWORD, int); // edi
  int result; // eax

  v1 = (int (__thiscall ***)(_DWORD, int))*this;
  *this = 0;
  if ( v1 )
    return (**v1)(v1, 1);
  return result;
}
