/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x18003A7EC
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18003B870 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@Data.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18003C590 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::DoAsyncWorkInternal(
        volatile __int32 *a1,
        __int64 a2)
{
  __int64 v2; // r14
  volatile __int32 *v3; // rsi
  bool v4; // cl
  volatile __int32 *v5; // rbx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile __int32 *v11; // [rsp+60h] [rbp+18h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = v3 + 52;
  v11 = v3 + 52;
  while ( !v4 )
  {
    try
    {
      _InterlockedExchange(v5, 1);
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v3 + 184LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6DC,
        (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v3 = a1;
      v2 = a2;
      v5 = v11;
    }
    if ( *((_BYTE *)v3 + 212) )
    {
      v4 = 1;
      _InterlockedExchange(v5, 0);
    }
    else
    {
      v4 = _InterlockedCompareExchange(v5, 0, 1) == 1;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
}
