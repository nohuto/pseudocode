/*
 * XREFs of ?SetValue@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801119E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::SetValue(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        unsigned __int8 a2)
{
  _InterlockedExchange((volatile __int32 *)this + 62, a2);
  (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_EnableTransparency *, SystemSettings::Personalization::ColorSetting_EnableTransparency *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
