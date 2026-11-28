/*
 * XREFs of ?GetETag@SettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ @ 0x18009301C
 * Callers:
 *     _lambda_31093dba187c293ed48ad2336e0c9f3f_::operator() @ 0x18000F800 (_lambda_31093dba187c293ed48ad2336e0c9f3f_--operator().c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800C6464 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetETag(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  const unsigned __int16 *result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 19) )
  {
    result = (const unsigned __int16 *)((char *)this + 136);
    if ( *((_QWORD *)this + 20) >= 8uLL )
      return *(const unsigned __int16 **)result;
  }
  return result;
}
