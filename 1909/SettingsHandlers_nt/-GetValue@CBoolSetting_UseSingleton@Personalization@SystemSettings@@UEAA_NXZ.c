/*
 * XREFs of ?GetValue@CBoolSetting_UseSingleton@Personalization@SystemSettings@@UEAA_NXZ @ 0x180158F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton::GetValue(
        SystemSettings::Personalization::CBoolSetting_UseSingleton *this)
{
  int (__fastcall *v1)(char *); // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int (__fastcall *)(char *))*((_QWORD *)this + 26);
  v3 = 0;
  return v1(&v3) >= 0 && v3 != 0;
}
