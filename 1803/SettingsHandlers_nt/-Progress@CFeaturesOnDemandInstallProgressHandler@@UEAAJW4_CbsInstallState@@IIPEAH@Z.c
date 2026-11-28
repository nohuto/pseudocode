/*
 * XREFs of ?Progress@CFeaturesOnDemandInstallProgressHandler@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x180055750
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___ @ 0x1800510D4 (SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationData_--_Notify__.c)
 */

__int64 __fastcall CFeaturesOnDemandInstallProgressHandler::Progress(
        _QWORD *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned int v5; // esi
  __int64 **v7; // rdi
  __int64 *i; // rbx
  unsigned int v9; // ecx
  _QWORD *v10; // rax
  bool v11; // cf
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+28h] [rbp-20h]
  unsigned __int64 v15; // [rsp+30h] [rbp-18h]
  __int128 *v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( a4 )
    v5 = 100 * a3 / a4;
  v7 = (__int64 **)a1[6];
  for ( i = *v7; i != (__int64 *)v7; i = (__int64 *)*i )
  {
    v9 = *((_DWORD *)i + 4);
    v10 = a1 + 2;
    v11 = a1[5] < 8uLL;
    v13 = 2LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( !v11 )
      v10 = (_QWORD *)*v10;
    v14 = v10;
    v15 = __PAIR64__(v5, v9);
    v16 = (__int128 *)&v13;
    SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___(
      (__int64)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
      &v16);
  }
  *a5 = 1;
  return 0LL;
}
