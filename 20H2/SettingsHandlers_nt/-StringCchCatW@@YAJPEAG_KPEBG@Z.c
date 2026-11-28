/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8
 * Callers:
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z @ 0x18000E4E8 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z.c)
 *     ??$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z @ 0x18000FDF0 (--$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180062CE4 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063840 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800641E0 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x18009DE00 (-_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x18009DF34 (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800ABCE0 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800E63C0 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E7288 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800FCD60 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180100904 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x180159734 (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     _lambda_fc28ea735aaea43c060eb72c6906b2ee_::operator() @ 0x180159A10 (_lambda_fc28ea735aaea43c060eb72c6906b2ee_--operator().c)
 *     ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801CBD80 (-_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z.c)
 *     UtcToTzTime @ 0x1801E0104 (UtcToTzTime.c)
 *     GetLocalizedName @ 0x1801E20CC (GetLocalizedName.c)
 *     ?_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z @ 0x1801FD20C (-_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z.c)
 *     WpCreateProfileSchemaCollection @ 0x180205810 (WpCreateProfileSchemaCollection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  signed int v5; // r9d
  __int64 v7; // rcx
  unsigned __int16 *i; // rax
  __int64 v9; // r8
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  char *v13; // r11
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax

  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
    goto LABEL_9;
  v7 = a2;
  for ( i = a1; v7; --v7 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v5 = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
    v9 = a2 - v7;
  else
LABEL_9:
    v9 = 0LL;
  if ( v5 >= 0 )
  {
    v10 = &a1[v9];
    v11 = a2 - v9;
    if ( a2 != v9 )
    {
      v12 = 2147483646LL;
      v13 = (char *)(a3 - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 1;
    if ( v11 )
      v15 = v10;
    v5 = v11 == 0 ? 0x8007007A : 0;
    *v15 = 0;
  }
  return (unsigned int)v5;
}
