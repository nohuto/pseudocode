/*
 * XREFs of ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180229A94
 * Callers:
 *     ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180041290 (-EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18016E234 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_3d89dbf3889e1089a1b52275f79ba2f2___ @ 0x1800798B0 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_st_ea_1800798B0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?end@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1802281CC (-end@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$C.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x180228530 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180228754 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CSupportedInputMethodsData::GetAt(
        CSupportedInputMethodsData *this,
        int a2,
        struct EXTENDED_INPUTMETHODDATATYPE *a3)
{
  __int64 v5; // rsi
  size_t *v6; // rcx
  int InputMethodProperties; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdx
  const WCHAR **v11; // rax
  LPCWCH *v12; // rcx
  const WCHAR *v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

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
                            GetInputMethodTileName,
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
  v11 = (const WCHAR **)std::vector<std::wstring const>::end((__int64)this + 560, &v15);
  *((_BYTE *)a3 + 1409) = std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_3d89dbf3889e1089a1b52275f79ba2f2___(
                            *v12,
                            *v11,
                            v13);
  result = 0LL;
  *((_BYTE *)a3 + 1404) = 1;
  return result;
}
