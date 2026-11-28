/*
 * XREFs of ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180287144
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x180277C84 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
        CJsonSerializerHelper *this,
        wchar_t *pszNode,
        long double fValue,
        Windows::Data::Json::IJsonObject *pObject)
{
  Windows::Data::Json::IJsonValueStatics *ptr; // rbx
  __int64 v6; // rdx
  HRESULT v7; // eax
  Microsoft::WRL::Details::Dummy v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // edx
  __int64 v11; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> spValue; // [rsp+20h] [rbp-68h] BYREF
  wchar_t *strRef[2]; // [rsp+28h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = pszNode;
  spValue.ptr_ = 0LL;
  ptr = this->_spJsonStatics.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValue);
  v7 = ((__int64 (__fastcall *)(Windows::Data::Json::IJsonValueStatics *, __int64, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> *))ptr->CreateNumberValue)(
         ptr,
         v6,
         &spValue);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 71;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v7);
    goto LABEL_6;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const wchar_t **)strRef, v8);
  v7 = pObject->SetNamedValue(pObject, *(HSTRING__ **)(v11 + 24), spValue.ptr_);
  v9 = v7;
  v15.hstr_ = 0LL;
  if ( v7 < 0 )
  {
    v10 = 72;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValue);
  return v9;
}
