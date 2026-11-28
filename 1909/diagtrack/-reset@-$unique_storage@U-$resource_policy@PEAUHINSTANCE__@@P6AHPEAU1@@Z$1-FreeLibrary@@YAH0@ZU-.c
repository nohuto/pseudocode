/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800998F4
 * Callers:
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x18009810C (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C57A4 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9208 (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021F35C (-InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023CF18 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        HMODULE *a1,
        HMODULE a2)
{
  HMODULE v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    FreeLibrary(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
