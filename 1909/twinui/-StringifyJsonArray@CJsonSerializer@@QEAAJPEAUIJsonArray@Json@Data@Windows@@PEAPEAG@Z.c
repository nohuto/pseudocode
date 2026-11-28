/*
 * XREFs of ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C2BD4
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801C1644 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x1801C1944 (-SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C82D4 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJsonSerializer::StringifyJsonArray(
        CJsonSerializer *this,
        struct Windows::Data::Json::IJsonArray *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v8; // rdx
  void *v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  string = (HSTRING)this;
  *a3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v5 = (**(__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))a2)(
         a2,
         &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
         &v14);
  if ( v5 >= 0 )
  {
    v6 = v14;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 56LL))(v6, &string);
    if ( v5 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v10 = -1LL;
      do
        ++v10;
      while ( StringRawBuffer[v10] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v10, v12, (void **)a3);
      if ( v5 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLayoutJSONPayload, *a3);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v5;
}
