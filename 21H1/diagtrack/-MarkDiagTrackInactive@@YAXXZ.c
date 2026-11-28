/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x180174BAC
 * Callers:
 *     DllMain @ 0x18014A2C8 (DllMain.c)
 *     _lambda_68295dd2d97c38d91c4974e3171d5646_::operator() @ 0x1801740C0 (_lambda_68295dd2d97c38d91c4974e3171d5646_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B18A4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 */

void MarkDiagTrackInactive(void)
{
  if ( g_diagTrackActiveEvent )
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)&g_diagTrackActiveEvent,
      0LL);
}
