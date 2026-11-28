/*
 * XREFs of ?RuntimeClassInitialize@CFeaturesOnDemandInstallProgressHandler@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180055818
 * Callers:
 *     ??$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@4@@Details@WRL@Microsoft@@YAJPEAPEAUICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@5@@Z @ 0x180050FA0 (--$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert@W4PayloadType@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@std@@_N@1@$$QEAW4PayloadType@@U_Nil@1@@Z @ 0x18005559C (--$_Insert@W4PayloadType@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@W4PayloadType@@V-$_Uhash_compare@W.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180097DCC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall CFeaturesOnDemandInstallProgressHandler::RuntimeClassInitialize(__int64 a1, __int64 a2, __int64 *a3)
{
  const char *v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // ecx
  char *v9; // rdx
  __int64 result; // rax
  char v11; // [rsp+28h] [rbp-40h] BYREF
  char v12; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+80h] [rbp+18h] BYREF

  try
  {
    if ( !((a3[1] - *a3) / 48) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        14LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\featuresondemandinstallprogresshandler.cpp",
        (const char *)0x80070057LL);
      JUMPOUT(0x180055944LL);
    }
    std::wstring::operator=(a1 + 16, a2);
    v6 = *a3;
    v7 = a3[1];
    while ( 1 )
    {
      if ( v6 == v7 )
        return 0LL;
      v8 = *(_DWORD *)(v6 + 40);
      if ( v8 > 0 )
      {
        if ( v8 <= 2 )
          goto LABEL_10;
        if ( v8 == 4 )
        {
          v15 = 4;
          v9 = &v12;
        }
        else
        {
          if ( ((v8 - 8) & 0xFFFFFFF7) != 0 )
          {
            if ( ((v8 - 32) & 0xFFFFFFDF) != 0 )
              goto LABEL_11;
LABEL_10:
            v15 = 1;
            std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Insert<enum PayloadType,std::_Nil>(
              (__int64 **)(a1 + 48),
              (__int64)v13,
              (unsigned __int8 *)&v15);
            goto LABEL_11;
          }
          v15 = 8;
          v9 = &v11;
        }
        std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Insert<enum PayloadType,std::_Nil>(
          (__int64 **)(a1 + 48),
          (__int64)v9,
          (unsigned __int8 *)&v15);
      }
LABEL_11:
      v6 += 48LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x30,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\featuresonde"
                                         "mandinstallprogresshandler.cpp",
                           v5);
  }
  return result;
}
