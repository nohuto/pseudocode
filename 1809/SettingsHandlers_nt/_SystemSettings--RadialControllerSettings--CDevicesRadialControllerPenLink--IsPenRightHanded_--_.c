/*
 * XREFs of _SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded_::_1_::catch$0 @ 0x1801F3D52
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180096B80 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           932LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           a4);
  return &loc_1801F3D48;
}
