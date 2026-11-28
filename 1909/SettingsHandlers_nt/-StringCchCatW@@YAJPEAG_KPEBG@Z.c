/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800ADA84
 * Callers:
 *     ?CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004C6F8 (-CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEA.c)
 *     _lambda_689d7e5d05b76ede14fb59a684e49b63_::operator() @ 0x18006CD50 (_lambda_689d7e5d05b76ede14fb59a684e49b63_--operator().c)
 *     ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x1801098B8 (-_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x180109AD4 (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18010F39C (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18013A5C8 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x180194D1C (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z @ 0x18020BC9C (-_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800ADCA4 (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, size_t *a3)
{
  signed int v3; // r9d
  __int64 v5; // rcx
  unsigned __int16 *i; // rax
  __int64 v7; // rax
  size_t v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    goto LABEL_9;
  v5 = a2;
  for ( i = a1; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = a2 - v5;
  else
LABEL_9:
    v7 = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)StringCopyWorkerW(&a1[v7], a2 - v7, a3, (STRSAFE_PCNZWCH)a3, v9);
  return (unsigned int)v3;
}
