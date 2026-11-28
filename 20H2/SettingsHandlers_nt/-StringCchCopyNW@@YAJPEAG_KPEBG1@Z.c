/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180067BE0
 * Callers:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067668 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180074AA4 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009CCA0 (-get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A91F8 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F4178 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800FF928 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x180104DC4 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ??0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18014673C (--0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x180150250 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18015B760 (-Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801662A4 (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x1801665A0 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18016730C (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180169C70 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180194500 (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     DownLevelLangIDToLanguageName @ 0x1801E2F6C (DownLevelLangIDToLanguageName.c)
 *     DownLevelGetParentLanguageName @ 0x1801E3030 (DownLevelGetParentLanguageName.c)
 *     ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x1801FC470 (-_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z.c)
 *     GetTemporarySingleAppSid @ 0x180235434 (GetTemporarySingleAppSid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNW(char *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  signed __int64 v6; // r8
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( a2 )
      goto LABEL_15;
  }
  else
  {
    if ( a4 > 0x7FFFFFFE )
    {
      v4 = -2147024809;
LABEL_15:
      *(_WORD *)a1 = 0;
      return v4;
    }
    if ( a2 )
    {
      v5 = a4 - a2;
      v6 = a3 - a1;
      do
      {
        if ( !(v5 + a2) )
          break;
        v7 = *(_WORD *)&a1[v6];
        if ( !v7 )
          break;
        *(_WORD *)a1 = v7;
        a1 += 2;
        --a2;
      }
      while ( a2 );
    }
    v8 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v8 = (unsigned __int16 *)a1;
    v4 = a2 == 0 ? 0x8007007A : 0;
    *v8 = 0;
  }
  return v4;
}
