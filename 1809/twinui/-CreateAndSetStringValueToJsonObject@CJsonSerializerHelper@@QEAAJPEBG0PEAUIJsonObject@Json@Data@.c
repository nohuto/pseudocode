/*
 * XREFs of ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180269E48
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18025B534 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
        CJsonSerializerHelper *this,
        const WCHAR *a2,
        const WCHAR *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v14; // [rsp+28h] [rbp-50h] BYREF
  const WCHAR *v15[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]

  v15[1] = (const WCHAR *)-2LL;
  v15[0] = a2;
  v14 = a3;
  v13 = 0LL;
  v5 = *((_QWORD *)this + 1);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, &v14, (unsigned int)a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, *(_QWORD *)(v6 + 24), &v13);
  v9 = v7;
  v17 = 0LL;
  if ( v7 < 0 )
  {
    v10 = 60LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, v15, v8);
  v7 = (*(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, _QWORD, __int64))(*(_QWORD *)a4 + 56LL))(
         a4,
         *(_QWORD *)(v11 + 24),
         v13);
  v9 = v7;
  v17 = 0LL;
  if ( v7 < 0 )
  {
    v10 = 61LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v9;
}
