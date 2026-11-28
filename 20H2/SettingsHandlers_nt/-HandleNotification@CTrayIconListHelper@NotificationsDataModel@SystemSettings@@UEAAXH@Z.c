/*
 * XREFs of ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x1800B9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@Z @ 0x1800BBC7C (--$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@-$CSingletonHelper@PEAVCTrayAppInfo@Noti.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this,
        __int64 a2)
{
  unsigned __int32 v3; // eax
  __int64 v4; // r8
  unsigned __int32 v5; // ett
  __int64 *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v13; // [rsp+50h] [rbp+18h]
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v11[1] = -2LL;
  _m_prefetchw(&xmmword_180398F34);
  v3 = xmmword_180398F34;
  do
  {
    v4 = v3;
    v5 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)&xmmword_180398F34, v3, v3);
  }
  while ( v5 != v3 );
  if ( v3 )
  {
    v6 = (__int64 *)(qword_180398F28 + 40);
    v7 = 0LL;
  }
  else
  {
    v7 = 2147947423LL;
    v6 = v13;
  }
  if ( (int)v7 >= 0 )
  {
    v8 = 0LL;
    v9 = 2147650721LL;
    if ( (int)a2 < (unsigned __int64)v6[1] )
    {
      v10 = *v6;
      if ( *(_QWORD *)(v10 + 8LL * (int)a2) )
      {
        v8 = *(_QWORD *)(v10 + 8LL * (int)a2);
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2, v4, 2147650721LL);
      }
      v9 = 0LL;
    }
    if ( (int)v9 >= 0 )
    {
      v14 = v8;
      v11[0] = &v14;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_Notify<_lambda_83f83facc6e0463a9250c7dcddf5a864_>(
        (char *)this - 168,
        v11);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)v9);
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)v7);
  }
}
