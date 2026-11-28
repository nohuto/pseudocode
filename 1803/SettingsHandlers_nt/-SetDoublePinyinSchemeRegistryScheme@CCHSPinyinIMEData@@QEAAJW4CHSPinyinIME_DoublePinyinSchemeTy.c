/*
 * XREFs of ?SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@PEBG@Z @ 0x1801573D0
 * Callers:
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013FE70 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@.c)
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013FFD0 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAU.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_SetStringValueInSubKey@@YAJPEBG00@Z @ 0x18015D628 (-_SetStringValueInSubKey@@YAJPEBG00@Z.c)
 */

__int64 __fastcall CCHSPinyinIMEData::SetDoublePinyinSchemeRegistryScheme(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rsi
  int v6; // ebx

  if ( a2 - 10 > 9 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = a2;
    v6 = _SetStringValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", off_18029F130[a2], a3);
    if ( v6 >= 0 )
      std::wstring::assign((void *)(a1 + 32 * (v5 + 13)), a3);
  }
  return (unsigned int)v6;
}
