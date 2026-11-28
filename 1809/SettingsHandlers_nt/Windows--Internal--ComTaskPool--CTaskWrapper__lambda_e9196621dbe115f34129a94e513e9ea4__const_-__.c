/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9196621dbe115f34129a94e513e9ea4__const_&___ptr64_::Run @ 0x180073990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800676D8 (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9196621dbe115f34129a94e513e9ea4__const_____ptr64_::Run(
        __int64 a1)
{
  int v1; // eax
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::DataModel::CSettingBase *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>((_QWORD *)(a1 + 16), (__int64 *)&v5);
  if ( v1 >= 0 )
  {
    v2 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v5 + 8LL))(v5);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802D5BA8);
      (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      680LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v1);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
