/*
 * XREFs of ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180287240
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x180277C84 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
        CJsonSerializerHelper *this,
        wchar_t *pszNode,
        wchar_t *pszValue,
        Windows::Data::Json::IJsonObject *pObject)
{
  Windows::Data::Json::IJsonValueStatics *ptr; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  HRESULT v8; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // edx
  __int64 v12; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> spValue; // [rsp+20h] [rbp-58h] BYREF
  wchar_t *strRef; // [rsp+28h] [rbp-50h] BYREF
  wchar_t *v16[2]; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+20h]

  v16[1] = (wchar_t *)-2LL;
  v16[0] = pszNode;
  strRef = pszValue;
  spValue.ptr_ = 0LL;
  ptr = this->_spJsonStatics.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v17,
    (const wchar_t **)&strRef,
    (Microsoft::WRL::Details::Dummy)pszValue);
  v7 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValue);
  v8 = ptr->CreateStringValue(ptr, *(HSTRING__ **)(v7 + 24), &spValue.ptr_);
  v10 = v8;
  v17.hstr_ = 0LL;
  if ( v8 < 0 )
  {
    v11 = 60;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v8);
    goto LABEL_6;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t **)v16, v9);
  v8 = pObject->SetNamedValue(pObject, *(HSTRING__ **)(v12 + 24), spValue.ptr_);
  v10 = v8;
  v17.hstr_ = 0LL;
  if ( v8 < 0 )
  {
    v11 = 61;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValue);
  return v10;
}
