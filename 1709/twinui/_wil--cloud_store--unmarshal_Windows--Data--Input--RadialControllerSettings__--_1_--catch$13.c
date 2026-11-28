/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$13 @ 0x180298B53
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180164458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx

  wil::details::in1diag3::Log_CaughtException(*(void **)(a2 + 216), 0x3EAu, "internal\\sdk\\inc\\wil\\clouddata.h", a4);
  v5 = *(_QWORD *)(a2 + 224);
  v6 = *(_QWORD *)(v5 + 120);
  *(_QWORD *)(v5 + 120) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  *(_QWORD *)(v5 + 128) = 0LL;
  return &_LN18_3;
}
