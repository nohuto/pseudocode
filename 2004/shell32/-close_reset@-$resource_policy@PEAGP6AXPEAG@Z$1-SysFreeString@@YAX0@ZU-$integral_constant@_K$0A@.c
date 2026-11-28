/*
 * XREFs of ?close_reset@?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1802285D8
 * Callers:
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805243FC (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(
        BSTR bstrString)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  SysFreeString(bstrString);
  SetLastError(LastError);
}
