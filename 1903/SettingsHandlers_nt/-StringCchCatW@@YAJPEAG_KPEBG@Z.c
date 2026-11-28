/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800AD674
 * Callers:
 *     ?CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004C228 (-CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEA.c)
 *     _lambda_689d7e5d05b76ede14fb59a684e49b63_::operator() @ 0x18006C860 (_lambda_689d7e5d05b76ede14fb59a684e49b63_--operator().c)
 *     ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x180108ED8 (-_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x1801090F4 (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18010E9CC (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180139848 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801941BC (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z @ 0x18020ADAC (-_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800AD894 (StringCopyWorkerW.c)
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
