/*
 * XREFs of ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801FA7B8
 * Callers:
 *     ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800523F0 (-EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801458F4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_3d89dbf3889e1089a1b52275f79ba2f2___ @ 0x18008DDDC (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_st_ea_18008DDDC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?begin@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1800CC780 (-begin@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?end@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1800CD81C (-end@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801F9DA0 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801F9EF8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CSupportedInputMethodsData::GetAt(
        CSupportedInputMethodsData *this,
        int a2,
        struct EXTENDED_INPUTMETHODDATATYPE *a3)
{
  __int64 v5; // rdi
  size_t *v6; // rcx
  int InputMethodProperties; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  LPCWCH *v12; // rax
  const WCHAR **v13; // r9
  const WCHAR *v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  *((_BYTE *)a3 + 1404) = 0;
  v5 = 32LL * a2;
  v6 = (size_t *)(v5 + *((_QWORD *)this + 67));
  if ( v6[3] >= 8 )
    v6 = (size_t *)*v6;
  InputMethodProperties = GetInputMethodProperties(v6, (struct EXTENDED_INPUTMETHODDATATYPE *)((char *)a3 + 376));
  if ( InputMethodProperties < 0 )
  {
    v8 = 66LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)InputMethodProperties);
    return (unsigned int)InputMethodProperties;
  }
  v10 = v5 + *((_QWORD *)this + 67);
  if ( *(_QWORD *)(v10 + 24) >= 8uLL )
    v10 = *(_QWORD *)v10;
  InputMethodProperties = GetLangDBStringProperty(
                            (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
                            (const WCHAR *)v10,
                            101,
                            (unsigned __int16 *)a3);
  if ( InputMethodProperties < 0 )
  {
    v8 = 69LL;
    goto LABEL_5;
  }
  InputMethodProperties = GetLangDBStringProperty(
                            Bcp47GetIsoScriptCode,
                            (const WCHAR *)this,
                            86,
                            (unsigned __int16 *)a3 + 101);
  if ( InputMethodProperties < 0 )
  {
    v8 = 72LL;
    goto LABEL_5;
  }
  std::vector<std::wstring>::end((__int64)this + 560, &v16);
  v12 = (LPCWCH *)std::vector<std::wstring>::begin(v11, &v17);
  *((_BYTE *)a3 + 1409) = std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_3d89dbf3889e1089a1b52275f79ba2f2___(
                            *v12,
                            *v13,
                            v14);
  result = 0LL;
  *((_BYTE *)a3 + 1404) = 1;
  return result;
}
