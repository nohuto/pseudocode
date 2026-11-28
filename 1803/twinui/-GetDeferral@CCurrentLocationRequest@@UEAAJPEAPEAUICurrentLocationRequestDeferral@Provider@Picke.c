/*
 * XREFs of ?GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18029FB60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18029DD28 (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 */

__int64 __fastcall CCurrentLocationRequest::GetDeferral(
        CCurrentLocationRequest *this,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral **a2)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_FileSavePickerUI_TargetFileRequest_Defer);
  *a2 = 0LL;
  result = *((_BYTE *)this + 32) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 32) )
    return CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
             (__int64)this + 16,
             (__int64 *)a2);
  return result;
}
