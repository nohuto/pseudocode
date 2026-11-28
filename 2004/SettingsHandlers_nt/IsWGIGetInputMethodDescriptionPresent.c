/*
 * XREFs of IsWGIGetInputMethodDescriptionPresent @ 0x18023B780
 * Callers:
 *     GetInputMethodTileName @ 0x1800C7940 (GetInputMethodTileName.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FE97C (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801EA4AC (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801EA5D0 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801EB070 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EB8F4 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___ @ 0x1801EBD70 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 *     GetInputMethodDescription @ 0x1801EBF50 (GetInputMethodDescription.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18023B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetInputMethodDescriptionPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803997A8 == 1 )
    return 1;
  if ( dword_1803997A8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803997A8 = 2 - (v1 != 0);
  return result;
}
