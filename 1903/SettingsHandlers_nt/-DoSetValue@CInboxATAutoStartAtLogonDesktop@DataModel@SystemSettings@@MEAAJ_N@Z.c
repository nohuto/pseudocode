/*
 * XREFs of ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E8780
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800E8944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        unsigned __int8 a2)
{
  int v3; // edi
  int v4; // ebx
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  unsigned int v7; // r8d
  int v9; // [rsp+20h] [rbp-828h]
  int v10; // [rsp+28h] [rbp-820h]
  HWND__ Buffer[512]; // [rsp+30h] [rbp-818h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL);
  memset_0(Buffer, 0, sizeof(Buffer));
  v10 = v3;
  v9 = v4;
  v5 = StringCchPrintfW((wchar_t *)Buffer, 1024LL, L"%s %d %d", L"SetInboxATAutoStartAtLogonDesktop", v9, v10);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, Buffer, v6);
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *))(*(_QWORD *)this + 312LL))(this);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
  }
  return (unsigned int)v5;
}
