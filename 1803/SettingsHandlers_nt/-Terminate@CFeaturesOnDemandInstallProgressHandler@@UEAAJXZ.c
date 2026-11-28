/*
 * XREFs of ?Terminate@CFeaturesOnDemandInstallProgressHandler@@UEAAJXZ @ 0x180055980
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___ @ 0x1800510D4 (SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationData_--_Notify__.c)
 */

__int64 __fastcall CFeaturesOnDemandInstallProgressHandler::Terminate(CFeaturesOnDemandInstallProgressHandler *this)
{
  __int64 **v1; // rdi
  __int64 *i; // rbx
  int v4; // ecx
  _QWORD *v5; // rax
  bool v6; // cf
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int128 *v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = (__int64 **)*((_QWORD *)this + 6);
  for ( i = *v1; i != (__int64 *)v1; i = (__int64 *)*i )
  {
    v4 = *((_DWORD *)i + 4);
    v5 = (_QWORD *)((char *)this + 16);
    v6 = *((_QWORD *)this + 5) < 8uLL;
    v8 = 1LL;
    v9 = 0LL;
    v10 = 0LL;
    if ( !v6 )
      v5 = (_QWORD *)*v5;
    v9 = v5;
    LODWORD(v10) = v4;
    v11 = (__int128 *)&v8;
    SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___(
      (__int64)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
      &v11);
  }
  return 0LL;
}
