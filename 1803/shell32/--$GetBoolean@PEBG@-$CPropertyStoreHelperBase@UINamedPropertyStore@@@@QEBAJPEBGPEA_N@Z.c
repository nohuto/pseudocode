/*
 * XREFs of ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1802F4C78
 * Callers:
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1802F6238 (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x1802FA2DC (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x1802FBB7C (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1802FE280 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802CEDA0 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        bool *a3)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, a2, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 11 )
      *a3 = pvar.iVal == -1;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
