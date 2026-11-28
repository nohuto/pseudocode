/*
 * XREFs of ?_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1802929FC
 * Callers:
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802925F8 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *> > spValueVector; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> spObjectValue; // [rsp+48h] [rbp+10h] BYREF

  spObjectValue.ptr_ = 0LL;
  spValueVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectValue);
  v5 = pObject->QueryInterface(pObject, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, (void **)&spObjectValue);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 93;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v5);
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValueVector);
  v5 = pArray->QueryInterface(pArray, &GUID_d44662bc_dce3_59a8_9272_4b210f33908b, (void **)&spValueVector);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 94;
    goto LABEL_5;
  }
  v8 = spValueVector.ptr_->Append(spValueVector.ptr_, spObjectValue.ptr_);
  v6 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5Fu,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v8);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValueVector);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectValue);
  return v6;
}
