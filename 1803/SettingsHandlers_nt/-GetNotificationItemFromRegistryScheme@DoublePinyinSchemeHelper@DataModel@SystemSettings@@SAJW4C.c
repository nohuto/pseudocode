/*
 * XREFs of ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180170644
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180131E54 (-DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x18025614C (-GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSc.c)
 *     ?ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefinition@2@@Z @ 0x18025714C (-ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefiniti.c)
 */

__int64 __fastcall SystemSettings::DataModel::DoublePinyinSchemeHelper::GetNotificationItemFromRegistryScheme(
        int a1,
        unsigned int a2,
        wchar_t *a3,
        _BYTE *a4)
{
  _BYTE *v4; // r13
  unsigned int v6; // r14d
  int v7; // r12d
  char *v8; // rdi
  __int64 v9; // rax
  unsigned __int16 **v10; // r8
  const char *v11; // r9
  char v12; // si
  char v13; // al
  unsigned __int16 **v14; // r8
  int ResourceStringById; // r15d
  __int64 v16; // rdx
  char v18; // al
  char *v19; // rdx
  __int16 v20; // ax
  char v21; // [rsp+20h] [rbp-7B8h]
  void *v22; // [rsp+28h] [rbp-7B0h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-7A8h]
  void *Src; // [rsp+38h] [rbp-7A0h] BYREF
  _BYTE *v25; // [rsp+40h] [rbp-798h]
  _BYTE *v26; // [rsp+48h] [rbp-790h]
  __int64 v27; // [rsp+70h] [rbp-768h]
  wchar_t Source[828]; // [rsp+80h] [rbp-758h] BYREF
  char v29; // [rsp+6F8h] [rbp-E0h] BYREF
  unsigned int v30; // [rsp+73Ch] [rbp-9Ch]
  __int16 v31; // [rsp+740h] [rbp-98h]
  char v32[72]; // [rsp+748h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7D8h] [rbp+0h]

  v27 = -2LL;
  v4 = a4;
  v6 = a2;
  v7 = a1;
  v23 = a2;
  LODWORD(Src) = a2;
  v25 = a4;
  v8 = a4;
  v26 = a4;
  v22 = a4;
  v9 = -1LL;
  do
    ++v9;
  while ( a3[v9] );
  if ( !v9 )
    return 2147942487LL;
  memset_0(Source, 0, 0x70CuLL);
  try
  {
    if ( TaihangCore::DoublePinyinSchemeSerializer::GenerateDpxSchemeDefinitionByString(
           a3,
           (struct TaihangCore::DpxSchemeDefinition *)Source)
      && TaihangCore::DoublePinyinSchemeSerializer::ValidateDpxSchemeDefinition(Source) )
    {
      v12 = 1;
      v13 = 1;
      v21 = 1;
    }
    else
    {
      v13 = 0;
      v21 = 0;
      v12 = 1;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\doublepinyinschemehelper.cpp",
      v11);
    v12 = 1;
    v6 = a2;
    v7 = a1;
    v13 = v21;
    v26 = v22;
    v25 = v22;
    v4 = v22;
    v8 = (char *)v22;
    v23 = (unsigned int)Src;
  }
  if ( !v13 )
  {
    Src = 0LL;
    v22 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeInvalidNameDescription",
                           (STRSAFE_LPWSTR *)&Src,
                           v10);
    if ( ResourceStringById < 0 )
    {
      v16 = 53LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\doublepinyinschemehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return (unsigned int)ResourceStringById;
    }
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeInvalidSchemeDescription",
                           (STRSAFE_LPWSTR *)&v22,
                           v14);
    if ( ResourceStringById < 0 )
    {
      v16 = 54LL;
      goto LABEL_12;
    }
    std::wstring::assign(v8, Src);
    *((_DWORD *)v8 + 8) = 0;
    *((_WORD *)v8 + 18) = 111;
    std::wstring::assign(v8 + 40, v22);
    v18 = 0;
    goto LABEL_34;
  }
  if ( v6 )
  {
    switch ( v6 )
    {
      case 1u:
        v22 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeZhine"
                                                             "ngABCNameDescription",
                               (STRSAFE_LPWSTR *)&v22,
                               v10);
        if ( ResourceStringById < 0 )
        {
          v16 = 74LL;
          goto LABEL_12;
        }
        break;
      case 2u:
        v22 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSogouNameDescription",
                               (STRSAFE_LPWSTR *)&v22,
                               v10);
        if ( ResourceStringById < 0 )
        {
          v16 = 80LL;
          goto LABEL_12;
        }
        break;
      case 3u:
        v22 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNatur"
                                                             "eNameDescription",
                               (STRSAFE_LPWSTR *)&v22,
                               v10);
        if ( ResourceStringById < 0 )
        {
          v16 = 86LL;
          goto LABEL_12;
        }
        break;
      default:
        v19 = &v29;
        goto LABEL_30;
    }
  }
  else
  {
    v22 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeMicrosoftNameDescription",
                           (STRSAFE_LPWSTR *)&v22,
                           v10);
    if ( ResourceStringById < 0 )
    {
      v16 = 68LL;
      goto LABEL_12;
    }
  }
  v19 = (char *)v22;
LABEL_30:
  std::wstring::assign(v8, v19);
  if ( v30 > 2 )
    return 2147942487LL;
  *((_DWORD *)v8 + 8) = v30;
  v20 = v31;
  *((_WORD *)v8 + 18) = v31;
  if ( !v20 )
    *((_WORD *)v8 + 18) = 94;
  std::wstring::assign(v8 + 40, v32);
  v18 = 1;
LABEL_34:
  v25[78] = v18;
  *((_DWORD *)v8 + 18) = v6;
  v26[76] = v6 == v7;
  if ( v23 <= 3 )
  {
LABEL_37:
    v4[77] = v12;
    return 0LL;
  }
  if ( v6 - 10 <= 9 )
  {
    v12 = 0;
    goto LABEL_37;
  }
  return 2147942487LL;
}
