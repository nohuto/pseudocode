/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$20 @ 0x18028D941
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(*(void **)(a2 + 296), 0x58Cu, "internal\\sdk\\inc\\wil\\clouddata.h", a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 304) + 137LL) = 1;
  return &_LN20_3;
}
