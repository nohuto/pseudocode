/*
 * XREFs of ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B9B80
 * Callers:
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800BA1E0 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@Z @ 0x1800BBC7C (--$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@-$CSingletonHelper@PEAVCTrayAppInfo@Noti.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // rdi
  unsigned int v5; // esi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v14; // [rsp+68h] [rbp+20h] BYREF

  _m_prefetchw(&xmmword_180398F34);
  v2 = xmmword_180398F34;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)&xmmword_180398F34, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
  {
    v4 = qword_180398F28;
    v5 = 0;
    v6 = *(_QWORD *)(qword_180398F28 + 48);
    if ( !v6 )
      return 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      v8 = 0LL;
      if ( v7 >= v6 )
        break;
      v9 = *(_QWORD *)(v4 + 40);
      if ( *(_QWORD *)(v9 + 8 * v7) )
      {
        v8 = *(_QWORD *)(v9 + 8 * v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
      v13 = v8;
      v14 = &v13;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_Notify<_lambda_83f83facc6e0463a9250c7dcddf5a864_>(
        this,
        &v14);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v7 = ++v5;
      v6 = *(_QWORD *)(v4 + 48);
      if ( v5 >= v6 )
        return 0LL;
    }
    v11 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x80028CA1LL);
  }
  else
  {
    v11 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x8007139FLL);
  }
  return v11;
}
