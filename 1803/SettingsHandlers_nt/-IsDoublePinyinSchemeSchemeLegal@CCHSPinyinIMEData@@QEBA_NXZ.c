/*
 * XREFs of ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180156040
 * Callers:
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E010 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sys_ea_18013E010.c)
 *     ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180155FAC (-IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEBGW4DoublePinyinLeadKeyMode@TaihangCore@@G0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180170980 (-GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEB.c)
 *     ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x18025614C (-GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSc.c)
 *     ?ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefinition@2@@Z @ 0x18025714C (-ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefiniti.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal(CCHSPinyinIMEData *this)
{
  char v1; // bl
  __int64 v2; // rax
  _QWORD *v4; // rcx
  wchar_t *v5; // rcx
  const char *v6; // r9
  char v7; // [rsp+30h] [rbp-758h]
  wchar_t *Src[3]; // [rsp+40h] [rbp-748h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-730h]
  wchar_t Source[904]; // [rsp+60h] [rbp-728h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  if ( *((_DWORD *)this + 86) > 2u )
    return 0;
  v1 = 0;
  if ( !*((_QWORD *)this + 48) )
    return 0;
  v2 = 0LL;
  while ( *((_WORD *)this + 174) != aAeiouv[v2] )
  {
    if ( (unsigned __int64)++v2 >= 8 )
      return 0;
  }
  v10 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  v4 = (_QWORD *)((char *)this + 304);
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  if ( (int)SystemSettings::DataModel::DoublePinyinSchemeHelper::GetRegistrySchemeFromSerializedScheme(v4, Src) < 0 )
  {
    std::wstring::_Tidy((void **)Src, 1, 0LL);
    return 0;
  }
  memset_0(Source, 0, 0x70CuLL);
  try
  {
    v5 = (wchar_t *)Src;
    if ( v10 >= 8 )
      v5 = Src[0];
    if ( TaihangCore::DoublePinyinSchemeSerializer::GenerateDpxSchemeDefinitionByString(
           v5,
           (struct TaihangCore::DpxSchemeDefinition *)Source)
      && TaihangCore::DoublePinyinSchemeSerializer::ValidateDpxSchemeDefinition(Source) )
    {
      v1 = 1;
    }
    v7 = v1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE00,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      v6);
    v1 = v7;
  }
  std::wstring::_Tidy((void **)Src, 1, 0LL);
  return v1;
}
