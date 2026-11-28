/*
 * XREFs of ?_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1802874F0
 * Callers:
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180287108 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::_AddObjectToArray(
        CJsonSerializerHelper *this,
        Windows::Data::Json::IJsonObject *pObject,
        Windows::Data::Json::IJsonArray *pArray)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *> > spValueVector; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> spObjectValue; // [rsp+48h] [rbp+10h] BYREF

  spObjectValue.ptr_ = 0LL;
  spValueVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectValue);
  v5 = pObject->QueryInterface(pObject, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, (void **)&spObjectValue);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 93;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v5);
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValueVector);
  v5 = pArray->QueryInterface(pArray, &GUID_d44662bc_dce3_59a8_9272_4b210f33908b, (void **)&spValueVector);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 94;
    goto LABEL_7;
  }
  v5 = spValueVector.ptr_->Append(spValueVector.ptr_, spObjectValue.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 95;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValueVector);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectValue);
  return v6;
}
