/*
 * XREFs of ?_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x18026BF44
 * Callers:
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x18026BC98 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046B6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::_StringifyJsonArray(
        CJsonSerializerHelper *this,
        struct Windows::Data::Json::IJsonArray *a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING string; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+68h] [rbp+28h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v5 = (**(__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))a2)(
         a2,
         &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
         &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 107LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_10;
  }
  v8 = v17;
  WindowsDeleteString(string);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 56LL))(v8, &string);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 108LL;
    goto LABEL_9;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v12 = -1LL;
  do
    ++v12;
  while ( StringRawBuffer[v12] );
  v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, StringRawBuffer, v12, v14, (void **)a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 109LL;
    goto LABEL_9;
  }
LABEL_10:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v6;
}
