/*
 * XREFs of IsWGIGetInputMethodDescriptionPresent @ 0x18023DEA0
 * Callers:
 *     GetInputMethodTileName @ 0x1800C7180 (GetInputMethodTileName.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FE48C (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801EC5CC (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801EC6F0 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801ED190 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EDA20 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___ @ 0x1801EDE9C (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 *     GetInputMethodDescription @ 0x1801EE090 (GetInputMethodDescription.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18023D8E0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetInputMethodDescriptionPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18039E8E8 == 1 )
    return 1;
  if ( dword_18039E8E8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18039E8E8 = 2 - (v1 != 0);
  return result;
}
