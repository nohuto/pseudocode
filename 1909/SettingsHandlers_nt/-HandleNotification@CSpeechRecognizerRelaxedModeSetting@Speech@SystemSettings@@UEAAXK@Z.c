/*
 * XREFs of ?HandleNotification@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAXK@Z @ 0x180128E90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::HandleNotification(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  RTL_SRWLOCK *v1; // rbx
  unsigned int v2; // r8d

  v1 = (RTL_SRWLOCK *)((char *)this - 208);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 26) + 216LL))((char *)this - 208, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value", v2);
}
