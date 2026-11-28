/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18003C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180039F24 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@Sys.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x18003A8D0 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z @ 0x1800CC29C (-StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::s_GetValueAsyncThread(
        LPVOID a1)
{
  unsigned int started; // edi
  char *v3; // rdx
  char v5; // [rsp+40h] [rbp+8h] BYREF

  started = 0;
  v5 = 0;
  v3 = (char *)*((_QWORD *)a1 + 3);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && (started = SystemSettings::DataModel::UserImpersonator::StartImpersonating(
                    (SystemSettings::DataModel::UserImpersonator *)&v5,
                    v3)) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 1) + 168LL))(*((_QWORD *)a1 + 1), 0LL);
  }
  else
  {
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::DoAsyncWorkInternal(
      *(_QWORD *)a1,
      *((SystemSettings::DataModel::CSettingBase **)a1 + 1),
      *((const unsigned __int16 **)a1 + 2));
  }
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)a1);
  if ( v5 )
    RevertToSelf();
  return started;
}
