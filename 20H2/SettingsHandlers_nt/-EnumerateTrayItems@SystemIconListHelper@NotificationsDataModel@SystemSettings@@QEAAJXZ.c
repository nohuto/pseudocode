/*
 * XREFs of ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BEE30
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800BF430 (-DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BE518 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_400e76bd42d221d2a9881a5cba04906b_@@@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_400e76bd42d221d2a9881a5cba04906b_@@@Z @ 0x1800C0334 (--$_Notify@V_lambda_400e76bd42d221d2a9881a5cba04906b_@@@-$CSingletonHelper@PEAVTrayScaInfo@Notif.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+68h] [rbp+20h] BYREF

  v2 = SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = 0;
  if ( *((_QWORD *)this + 22) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = 0LL;
      if ( v6 >= *((_QWORD *)this + 22) )
        break;
      v8 = *((_QWORD *)this + 21);
      if ( *(_QWORD *)(v8 + 8 * v6) )
      {
        v7 = *(_QWORD *)(v8 + 8 * v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      v10 = v7;
      v11 = &v10;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::_Notify<_lambda_400e76bd42d221d2a9881a5cba04906b_>(
        this,
        &v11);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      v6 = ++v5;
      if ( (unsigned __int64)v5 >= *((_QWORD *)this + 22) )
        return 0LL;
    }
    v3 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)0x80028CA1LL);
    return v3;
  }
  return 0LL;
}
