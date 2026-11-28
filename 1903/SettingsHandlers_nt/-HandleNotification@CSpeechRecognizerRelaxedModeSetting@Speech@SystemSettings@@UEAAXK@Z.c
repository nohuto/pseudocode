/*
 * XREFs of ?HandleNotification@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAXK@Z @ 0x180128130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::HandleNotification(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx
  unsigned int v2; // r8d

  v1 = (SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *)((char *)this - 208);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 26) + 216LL))((char *)this - 208, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value", v2);
}
