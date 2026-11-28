/*
 * XREFs of ?get_IsEnabled@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801F5320
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::get_IsEnabled(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        unsigned __int8 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int8 v5; // al

  if ( SystemSettings::DataModel::IsHstringEqual(*((SystemSettings::DataModel **)this + 33), L"Global", a3) )
  {
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *, const HSTRING__ *, SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *))(*(_QWORD *)this + 240LL))(
      this,
      &stru_1802D5BA8,
      this);
    v5 = *((_BYTE *)this + 256);
  }
  else
  {
    v5 = 1;
    *((_BYTE *)this + 256) = 1;
  }
  *a2 = v5;
  return 0LL;
}
