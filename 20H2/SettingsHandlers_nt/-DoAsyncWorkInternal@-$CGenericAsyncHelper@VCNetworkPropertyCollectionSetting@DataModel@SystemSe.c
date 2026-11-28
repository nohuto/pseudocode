/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x1800A5FD8
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800A52B0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@System.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800A5F70 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::DoAsyncWorkInternal(
        volatile __int32 *a1,
        __int64 a2)
{
  __int64 v2; // r15
  volatile __int32 *v3; // rsi
  bool v4; // cl
  volatile __int32 *v5; // r14
  volatile __int32 *v6; // rdi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile __int32 *v12; // [rsp+70h] [rbp+18h]
  volatile __int32 *v13; // [rsp+78h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = v3 + 54;
  v12 = v3 + 54;
  while ( 1 )
  {
    v6 = v5;
    v13 = v5;
    if ( v4 )
      break;
    try
    {
      _InterlockedExchange(v5, 1);
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v3 + 184LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6E3,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v3 = a1;
      v2 = a2;
      v5 = v12;
      v6 = v13;
    }
    if ( *((_BYTE *)v3 + 220) )
    {
      v4 = 1;
      _InterlockedExchange(v6, 0);
    }
    else
    {
      v4 = _InterlockedCompareExchange(v6, 0, 1) == 1;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
}
