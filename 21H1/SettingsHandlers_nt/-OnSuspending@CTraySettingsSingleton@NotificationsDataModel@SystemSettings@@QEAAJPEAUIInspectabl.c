/*
 * XREFs of ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x1800B75F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B77DC (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        struct IInspectable *a2,
        struct Windows::ApplicationModel::ISuspendingEventArgs *a3)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 42) && *((_QWORD *)this + 2) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 2, &dwindex);
  if ( *((int *)this + 40) < 0 )
    return 0LL;
  _m_prefetchw((char *)this + 180);
  v4 = *((_DWORD *)this + 45);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 45, v4, v4);
  }
  while ( v5 != v4 );
  if ( !v4 )
    return 0LL;
  v6 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(*((SystemSettings::NotificationsDataModel::CTrayNotifyImpl **)this
                                                                           + 21));
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x99,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
