/*
 * XREFs of ?DoGenericAsyncWork@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x180016C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180016A40 (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::DoGenericAsyncWork(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 (__fastcall ****v3)(_QWORD); // rax
  __int64 (__fastcall ***v4)(_QWORD); // rbx
  __int64 (__fastcall ***v5)(_QWORD); // rsi
  __int64 (__fastcall ***v6)(_QWORD); // rcx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)(a1 + 200);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 200));
  v3 = (__int64 (__fastcall ****)(_QWORD))(a1 + 192);
  v4 = 0LL;
  if ( &v7 == (char *)(a1 + 192) )
  {
    v5 = 0LL;
  }
  else
  {
    v4 = *v3;
    *v3 = 0LL;
    v5 = v4;
  }
  v6 = *v3;
  if ( *v3 )
  {
    *v3 = 0LL;
    (*v6)[2](v6);
  }
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  if ( v5 )
  {
    SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
      (_DWORD *)a1,
      v4);
    (*v4)[2](v4);
  }
}
