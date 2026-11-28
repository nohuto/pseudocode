/*
 * XREFs of ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180164EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180165598 (-_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x180166464 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonInit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int v2; // edi
  int v4; // [rsp+38h] [rbp-30h] BYREF
  __int128 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]
  int *v8; // [rsp+78h] [rbp+10h] BYREF
  char *v9; // [rsp+80h] [rbp+18h]

  v2 = SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(this);
  if ( v2 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
    v9 = (char *)this + 208;
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, int **))(**((_QWORD **)this + 23) + 40LL))(
           *((_QWORD *)this + 23),
           (char *)this + 248,
           (char *)this + 252,
           &v8);
    if ( this != (SystemSettings::DataModel::CRadioDataManagerSingleton *)-208LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  }
  v4 = 3;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
    this,
    &v8);
  return (unsigned int)v2;
}
