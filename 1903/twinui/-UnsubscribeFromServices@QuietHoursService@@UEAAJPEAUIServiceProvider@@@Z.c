/*
 * XREFs of ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803626C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x180362558 (-UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 */

__int64 __fastcall QuietHoursService::UnsubscribeFromServices(
        QuietHoursService *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v3; // eax
  __int64 v4; // rdx
  bool v5; // r8
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SmartCookie::Unregister((SmartCookie *)&this->gap20);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x30u, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v3);
  v6 = QuietHoursService::UnsubscribeFromAllMonitorEvents((QuietHoursService *)((char *)this - 24), v4, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x31u, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v6);
  return 0LL;
}
