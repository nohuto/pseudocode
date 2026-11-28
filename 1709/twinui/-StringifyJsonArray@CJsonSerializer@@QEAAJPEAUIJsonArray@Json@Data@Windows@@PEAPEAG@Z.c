/*
 * XREFs of ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180206864
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x180205344 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x180205640 (-SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18020C630 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJsonSerializer::StringifyJsonArray(
        CJsonSerializer *this,
        Windows::Data::Json::IJsonArray *pJsonArray,
        wchar_t **ppszJsonPayload)
{
  int v5; // ebx
  Windows::Data::Json::IJsonValue *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v8; // edx
  void *v9; // rcx
  unsigned __int64 v10; // r9
  _MCGEN_TRACE_CONTEXT *v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::Wrappers::HString hstrPayload; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> spArrayValue; // [rsp+48h] [rbp+10h] BYREF

  hstrPayload.hstr_ = (HSTRING__ *)this;
  *ppszJsonPayload = 0LL;
  spArrayValue.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spArrayValue);
  v5 = pJsonArray->QueryInterface(pJsonArray, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, (void **)&spArrayValue);
  if ( v5 >= 0 )
  {
    ptr = spArrayValue.ptr_;
    hstrPayload.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    hstrPayload.hstr_ = 0LL;
    v5 = ptr->Stringify(ptr, &hstrPayload.hstr_);
    if ( v5 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(hstrPayload.hstr_, 0LL);
      v10 = -1LL;
      do
        ++v10;
      while ( StringRawBuffer[v10] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v10, v13, ppszJsonPayload);
      if ( v5 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z(v11, &ConnectedSearch_LogLayoutJSONPayload, *ppszJsonPayload);
    }
    WindowsDeleteString(hstrPayload.hstr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spArrayValue);
  return (unsigned int)v5;
}
