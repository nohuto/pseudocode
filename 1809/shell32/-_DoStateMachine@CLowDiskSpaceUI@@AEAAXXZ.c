/*
 * XREFs of ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18009A3E0
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x18009A380 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18009A45C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6AA8 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F6BD8 (--1-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F757C (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ @ 0x18020D428 (-StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x18020D5FC (-Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18020E1B4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 */

void __fastcall CLowDiskSpaceUI::_DoStateMachine(CLowDiskSpaceUI *this)
{
  _QWORD v2[40]; // [rsp+20h] [rbp-158h] BYREF

  do
  {
    if ( *((_DWORD *)this + 9) )
    {
      wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v2);
      v2[0] = &Shell32LoggingTelemetry::LowDisk::`vftable';
      Shell32LoggingTelemetry::LowDisk::StartActivity((Shell32LoggingTelemetry::LowDisk *)v2);
      CLowDiskSpaceUI::_DoNotificationUI(this);
      Shell32LoggingTelemetry::LowDisk::Stop(
        (Shell32LoggingTelemetry::LowDisk *)v2,
        *((_DWORD *)this + 11),
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 8));
      v2[0] = &Shell32LoggingTelemetry::LowDisk::`vftable';
      wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v2);
      wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v2);
    }
    else
    {
      SHProcessMessagesUntilEvent(0LL, 0LL, 0x3A98u);
    }
  }
  while ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState((__int64)this, 1) != 9 );
}
