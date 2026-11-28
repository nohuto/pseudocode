/*
 * XREFs of ?DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x18009C6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18006210C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800ABB58 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNetworkSharingHandler::DoGenericAsyncWork(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  char v2; // bp
  int NetworkFromAdapterId; // esi
  struct INetwork *v4; // rbx
  BOOL v5; // eax
  struct INetwork *v6[2]; // [rsp+20h] [rbp-38h] BYREF
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v6[1] = (struct INetwork *)-2LL;
  v2 = *((_BYTE *)this + 211);
  v7 = GUID_NULL;
  v6[0] = 0LL;
  NetworkFromAdapterId = _GetNetworkFromAdapterId((const struct _GUID *)this + 14, v6);
  v4 = v6[0];
  if ( NetworkFromAdapterId >= 0 )
    NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, GUID *))v6[0]->lpVtbl->GetNetworkId)(v6[0], &v7);
  if ( v4 )
    ((void (__fastcall *)(struct INetwork *))v4->lpVtbl->Release)(v4);
  if ( NetworkFromAdapterId >= 0 )
  {
    v5 = IsOS(0x1Cu);
    if ( (int)SetNetworkCategory(v2 != 0, &v7, !v5, 0LL) >= 0 )
      *((_BYTE *)this + 210) = *((_BYTE *)this + 211);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, _QWORD))(*(_QWORD *)this + 168LL))(
    this,
    0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier);
}
